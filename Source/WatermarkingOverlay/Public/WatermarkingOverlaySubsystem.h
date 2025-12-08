// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "WatermarkingOverlaySubsystem.generated.h"

class UWatermarkingOverlayWidgetBase;

UCLASS()
class WATERMARKINGOVERLAY_API UWatermarkingOverlaySubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()

public:
	virtual void Initialize(FSubsystemCollectionBase& Collection) override;
	virtual void Deinitialize() override;
	void SetOverlayEnabled(bool bEnabled) const;
	[[nodiscard]] bool IsOverlayAllowed() const;

private:
	void OnGameViewportClientCreated();

private:
	UPROPERTY(Transient)
	TObjectPtr<UClass> OverlayWidgetClass{nullptr};
	
	FDelegateHandle OnViewportCreatedHandle;
	TWeakObjectPtr<UWatermarkingOverlayWidgetBase> CurrentOverlayWidget{nullptr};
};
