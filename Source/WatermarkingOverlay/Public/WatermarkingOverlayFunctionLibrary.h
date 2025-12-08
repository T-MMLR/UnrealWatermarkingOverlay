// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "WatermarkingOverlayFunctionLibrary.generated.h"

enum class EWatermarkingBuildType : uint8;
/**
 * 
 */
UCLASS()
class WATERMARKINGOVERLAY_API UWatermarkingOverlayFunctionLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable)
	static FString GetProjectName();

	UFUNCTION(BlueprintCallable)
	static FString GetDetailedDisplayedProjectName();

	UFUNCTION(BlueprintCallable)
	static FString GetProjectVersion();

	UFUNCTION(BlueprintCallable)
	static FString GetProjectCopyright();

	UFUNCTION(BlueprintCallable)
	static FString GetProjectGUID();

	UFUNCTION(BlueprintCallable)
	static FString GetEngineBranchName();

	UFUNCTION(BlueprintCallable)
	static FString GetProjectBuildId();
	
	UFUNCTION(BlueprintCallable)
	static FString GetProjectBranchName();

	UFUNCTION(BlueprintCallable)
	static FString GetProjectBuildConfiguration();

	UFUNCTION(BlueprintCallable)
	static FString GetProjectBuildType();
	
	UFUNCTION(BlueprintCallable)
	static FString GetProjectBuildVersion();

	UFUNCTION(BlueprintCallable)
	static FString GetProjectBuildDate();

	UFUNCTION(BlueprintCallable)
	static FString GetEngineCompatibleChangelist();

	UFUNCTION(BlueprintCallable)
	static FString GetEngineChangelistNumber();

	UFUNCTION(BlueprintCallable)
	static FString GetEngineVersion();

	UFUNCTION(BlueprintCallable)
	static FString GetHostUsername();
	
	UFUNCTION(BlueprintCallable)
	static FString GetComputerLocalName();

	UFUNCTION(BlueprintCallable)
	static bool IsOverlayAllowedForBuildType(uint8 BuildType);

	UFUNCTION(BlueprintCallable)
	static FString GetCurrentDateTime(bool bLocal);

	UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
	static void SetWatermarkOverlayEnabled(const UObject *WorldContextObject, bool bEnabled);

public:
	static inline const FString DEFAULT_DATETIME_FORMAT = TEXT("%Y-%m-%dT%H:%M:%S");
};
