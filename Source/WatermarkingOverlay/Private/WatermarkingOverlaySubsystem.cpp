// Fill out your copyright notice in the Description page of Project Settings.


#include "WatermarkingOverlaySubsystem.h"

#include "WatermarkingOverlayFunctionLibrary.h" // IsOverlayAllowed
#include "WatermarkingOverlayLogCategories.h" // LogWatermarkingOverlay
#include "WatermarkingOverlaySettings.h" // UWatermarkingOverlaySettings
#include "Blueprint/GameViewportSubsystem.h" // UGameViewportSubsystem
#include "Blueprint/UserWidget.h" // UUserWidget
#include "Engine/GameViewportClient.h" // UGameViewportClient
#include "WatermarkingOverlayWidgetBase.h"

void UWatermarkingOverlaySubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
	// InitializeDependency<T> can only be used with subsystems of the same base class.
	// Here, UWatermarkingOverlaySubsystem is a UGameInstanceSubsystem, while
	// UGameViewportSubsystem is a UGameEngineSubsystem. Therefore, we know it will exist before
	// this call to Initialize, as game engine subsystems are created before the game is started.
	// This is not needed (and will result in an ensure) :
	// Collection.InitializeDependency<UGameViewportSubsystem>();
	
	Super::Initialize(Collection);
	
	check(!OnViewportCreatedHandle.IsValid());
	
	OnViewportCreatedHandle = UGameViewportClient::OnViewportCreated().AddUObject(this, &UWatermarkingOverlaySubsystem::OnGameViewportClientCreated);

	UE_LOG(LogWatermarkingOverlay, Display, TEXT("%hs called. Registered delegate to UGameViewportClient::OnViewportCreated."), __FUNCTION__);
}

void UWatermarkingOverlaySubsystem::Deinitialize()
{
	Super::Deinitialize();

	if (OnViewportCreatedHandle.IsValid())
	{
		UGameViewportClient::OnViewportCreated().Remove(OnViewportCreatedHandle);
		OnViewportCreatedHandle.Reset();
	}
	OverlayWidgetClass = nullptr;

	UE_LOG(LogWatermarkingOverlay, Display, TEXT("%hs called. Cleaned viewport delegates."), __FUNCTION__);
}

void UWatermarkingOverlaySubsystem::SetOverlayEnabled(bool bEnabled) const
{
	if (CurrentOverlayWidget.IsValid())
	{
		CurrentOverlayWidget->SetIsEnabled(bEnabled);
		CurrentOverlayWidget->SetVisibility(bEnabled ? ESlateVisibility::HitTestInvisible : ESlateVisibility::Collapsed);
	}
}

bool UWatermarkingOverlaySubsystem::IsOverlayAllowed() const
{
	if (const UWatermarkingOverlaySettings *Settings{GetDefault<UWatermarkingOverlaySettings>()})
	{
		return UWatermarkingOverlayFunctionLibrary::IsOverlayAllowedForBuildType(Settings->Settings.AllowedConfigurations);
	}
	return false;
}

void UWatermarkingOverlaySubsystem::OnGameViewportClientCreated()
{
	if (UGameViewportSubsystem *GameViewportSubsystem{UGameViewportSubsystem::Get()})
	{
		if (const UWatermarkingOverlaySettings *Settings{GetDefault<UWatermarkingOverlaySettings>()})
		{
			if (!IsOverlayAllowed())
			{
				return;
			}

			if (CurrentOverlayWidget.IsValid())
			{
				CurrentOverlayWidget->RemoveFromParent();
				CurrentOverlayWidget.Reset();
			}
			
			if (!Settings->Settings.OverlayWidgetClass.IsNull())
			{
				FGameViewportWidgetSlot WidgetSlot;
				WidgetSlot.ZOrder = Settings->Settings.OverlayWidgetZOrder;
				WidgetSlot.bAutoRemoveOnWorldRemoved = false;
				OverlayWidgetClass = Settings->Settings.OverlayWidgetClass.LoadSynchronous();
				TObjectPtr<UWatermarkingOverlayWidgetBase> OverlayWidget{NewObject<UWatermarkingOverlayWidgetBase>(this, OverlayWidgetClass)};
				// OverlayWidget->OnNativeDestruct.AddLambda([](UUserWidget*)
				// {
				// 	// Add deinit code here
				// });
				OverlayWidget->SetRenderOpacity(Settings->Settings.OverlayWidgetRenderOpacityOverride);
				// Object won't be saved
				OverlayWidget->SetFlags(RF_Transient);
				// Doesn't interact with hit tests
				OverlayWidget->SetVisibility(ESlateVisibility::HitTestInvisible);

				// Adds to screen
				if (!GameViewportSubsystem->AddWidget(OverlayWidget, WidgetSlot))
				{
					UE_LOG(LogWatermarkingOverlay, Error, TEXT("AddWidget returned false, overlay widget wasn't added to viewport."));
					CurrentOverlayWidget.Reset();
				}
				else
				{
					bool bEnableWatermark = Settings->Settings.bStartsWithOverlayEnabled;
#if !UE_BUILD_SHIPPING
					bEnableWatermark |= FParse::Param(FCommandLine::Get(), TEXT("watermark"));
#endif
					CurrentOverlayWidget = OverlayWidget;
					SetOverlayEnabled(bEnableWatermark);
				}
			}
			else
			{
				UE_LOG(LogWatermarkingOverlay, Display, TEXT("No OverlayWidgetClass was provided in the Project Settings. Watermarking Overlay widget won't be created."));
			}
		}
	}
}
