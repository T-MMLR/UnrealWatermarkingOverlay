// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "WatermarkingOverlayFunctionLibrary.h"
#include "Engine/DeveloperSettings.h"
#include "Engine/DeveloperSettingsBackedByCVars.h"
#include "WatermarkingOverlayWidgetBase.h"
#include "WatermarkingOverlaySettings.generated.h"


UENUM(Flags, BlueprintType, meta=(Bitflags, UseEnumValuesAsMaskValuesInEditor="true"))
enum class EWatermarkingBuildType : uint8
{
	Disabled = 0 UMETA(Hidden),
	Editor = 1 << 0,
	Debug = 1 << 1,
	DebugGame = 1 << 2,
	Development = 1 << 3,
	Shipping = 1 << 4,
	Test = 1 << 5,
};
ENUM_CLASS_FLAGS(EWatermarkingBuildType)

USTRUCT()
struct WATERMARKINGOVERLAY_API FWatermarkingOverlaySettingsData
{
	GENERATED_BODY()

public:
	/**
	 * Specify the UUserWidget class of the overlay widget that will be added to the game viewport client.
	 * You are free to use any UUserWidget derived class.
	 * If you want to benefit from some boilerplate setup and useful Blueprint-exposed methods, create a Widget
	 * Blueprint deriving from UWatermarkingOverlayWidgetBase.
	 *
	 * Keep this to None/nullptr to disable the overlay widget.
	 */
	UPROPERTY(EditAnywhere, Config)
	TSoftClassPtr<UWatermarkingOverlayWidgetBase> OverlayWidgetClass{nullptr};

	UPROPERTY(EditAnywhere, Config, meta=(ClampMin="0", UIMin="0", EditCondition="!OverlayWidgetClass.IsNull()", EditConditionHides))
	int32 OverlayWidgetZOrder{2000};

	/**
	 * Overrides the "Render Opacity" of the overlay widget by this value (between 0 and 1).
	 *
	 * Can not be updated at runtime.
	 */
	UPROPERTY(EditAnywhere, Config, meta=(ClampMin="0", ClampMax="1", UIMin="0", UIMax="1", EditCondition="!OverlayWidgetClass.IsNull()", EditConditionHides))
	float OverlayWidgetRenderOpacityOverride{1.0f};

	UPROPERTY(EditAnywhere, Config, meta=(Bitmask, BitmaskEnum="/Script/WatermarkingOverlay.EWatermarkingBuildType"))
	uint8 AllowedConfigurations{static_cast<uint8>(EWatermarkingBuildType::Disabled)};

	UPROPERTY(EditAnywhere, Config, meta=(ConsoleVariable="r.Watermark.StartsWithOverlayEnabled"))
	bool bStartsWithOverlayEnabled{false};

	/**
	 * strftime formatting.
	 */
	UPROPERTY(EditAnywhere, Config)
	FString CurrentDateTimeFormat{UWatermarkingOverlayFunctionLibrary::DEFAULT_DATETIME_FORMAT};
};

UCLASS(Config=Game, DefaultConfig, meta=(DisplayName="Watermarking Overlay"))
class WATERMARKINGOVERLAY_API UWatermarkingOverlaySettings : public UDeveloperSettingsBackedByCVars
{
	GENERATED_BODY()

public:
	//~ Begin UDeveloperSettings interface
	virtual FName GetCategoryName() const override;
	//~ End UDeveloperSettings interface

public:
	UPROPERTY(EditAnywhere, Config)
	FWatermarkingOverlaySettingsData Settings;
};
