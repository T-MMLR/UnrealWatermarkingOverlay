// Fill out your copyright notice in the Description page of Project Settings.


#include "WatermarkingOverlayFunctionLibrary.h"

#include "GeneralProjectSettings.h" // UGeneralProjectSettings
#include "WatermarkingOverlayLogCategories.h"
#include "WatermarkingOverlaySettings.h"
#include "WatermarkingOverlaySubsystem.h"
#include "Modules/BuildVersion.h" // FBuildVersion
#include "Engine.h" // GEngine
#include "Engine/GameInstance.h" // UGameInstance
#include "Misc/App.h" // FApp

FString UWatermarkingOverlayFunctionLibrary::GetProjectName()
{
	if (const UGeneralProjectSettings *ProjectSettings{GetDefault<UGeneralProjectSettings>()}; ProjectSettings && !ProjectSettings->ProjectName.IsEmpty())
	{
		return ProjectSettings->ProjectName;
	}
	return FApp::GetProjectName();
}

FString UWatermarkingOverlayFunctionLibrary::GetDetailedDisplayedProjectName()
{
	if (const UGeneralProjectSettings *ProjectSettings{GetDefault<UGeneralProjectSettings>()}; ProjectSettings && !ProjectSettings->ProjectDisplayedTitle.IsEmpty())
	{
		return ProjectSettings->ProjectDisplayedTitle.ToString();
	}
	return TEXT("Unknown project");
}

FString UWatermarkingOverlayFunctionLibrary::GetProjectVersion()
{
	if (const UGeneralProjectSettings *ProjectSettings{GetDefault<UGeneralProjectSettings>()})
	{
		return ProjectSettings->ProjectVersion;
	}
	return TEXT("Unknown version");
}

FString UWatermarkingOverlayFunctionLibrary::GetProjectCopyright()
{
	if (const UGeneralProjectSettings *ProjectSettings{GetDefault<UGeneralProjectSettings>()})
	{
		return ProjectSettings->CopyrightNotice;
	}
	return TEXT("Unknown copyright");
}

FString UWatermarkingOverlayFunctionLibrary::GetProjectGUID()
{
	if (const UGeneralProjectSettings *ProjectSettings{GetDefault<UGeneralProjectSettings>()})
	{
		return ProjectSettings->ProjectID.ToString();
	}
	return TEXT("Unknown ID");
}

FString UWatermarkingOverlayFunctionLibrary::GetEngineBranchName()
{
	FBuildVersion BuildVersion;
	if (FBuildVersion::TryRead(FBuildVersion::GetDefaultFileName(), BuildVersion))
	{
		return BuildVersion.BranchName;
	}
	else
	{
		return TEXT("Unknown branch");
	}
}

FString UWatermarkingOverlayFunctionLibrary::GetProjectBuildId()
{
	FBuildVersion BuildVersion;
	if (FBuildVersion::TryRead(FBuildVersion::GetDefaultFileName(), BuildVersion))
	{
		return BuildVersion.BuildId;
	}
	else
	{
		return TEXT("Unknown build");
	}
}

FString UWatermarkingOverlayFunctionLibrary::GetProjectBranchName()
{
	// If in editor, you can also use : ISourceControlProvider's method, but it is a Developer module
	return FApp::GetBranchName();
}

FString UWatermarkingOverlayFunctionLibrary::GetProjectBuildConfiguration()
{
	switch (FApp::GetBuildConfiguration())
	{
	case EBuildConfiguration::Debug:
		return TEXT("Debug");
	case EBuildConfiguration::DebugGame:
		return TEXT("DebugGame");
	case EBuildConfiguration::Development:
		return TEXT("Development");
	case EBuildConfiguration::Shipping:
		return TEXT("Shipping");
	case EBuildConfiguration::Test:
		return TEXT("Test");
	case EBuildConfiguration::Unknown:
	default:
		return TEXT("Unknown build");
	}
}

FString UWatermarkingOverlayFunctionLibrary::GetProjectBuildType()
{
	switch (FApp::GetBuildTargetType())
	{
	case EBuildTargetType::Game:
		return TEXT("Game");
	case EBuildTargetType::Server:
		return TEXT("Server");
	case EBuildTargetType::Client:
		return TEXT("Client");
	case EBuildTargetType::Editor:
		return TEXT("Editor");
	case EBuildTargetType::Program:
		return TEXT("Program");
	case EBuildTargetType::Unknown:
	default:
		return TEXT("Unknown type");
	}
}

FString UWatermarkingOverlayFunctionLibrary::GetProjectBuildVersion()
{
	return FApp::GetBuildVersion();
}

FString UWatermarkingOverlayFunctionLibrary::GetProjectBuildDate()
{
	return FApp::GetBuildDate();
}

FString UWatermarkingOverlayFunctionLibrary::GetEngineCompatibleChangelist()
{
	FBuildVersion BuildVersion;
	if (FBuildVersion::TryRead(FBuildVersion::GetDefaultFileName(), BuildVersion))
	{
		return FString::FormatAsNumber(BuildVersion.CompatibleChangelist);
	}
	else
	{
		return TEXT("Unknown CL");
	}
}

FString UWatermarkingOverlayFunctionLibrary::GetEngineChangelistNumber()
{
	FBuildVersion BuildVersion;
	if (FBuildVersion::TryRead(FBuildVersion::GetDefaultFileName(), BuildVersion))
	{
		return FString::FormatAsNumber(BuildVersion.Changelist);
	}
	else
	{
		return TEXT("Unknown CL");
	}
}

FString UWatermarkingOverlayFunctionLibrary::GetEngineVersion()
{
	FBuildVersion BuildVersion;
	if (FBuildVersion::TryRead(FBuildVersion::GetDefaultFileName(), BuildVersion))
	{
		// Return full engine version (major, minor, patch, changelist, branch name)
		return BuildVersion.GetEngineVersion().ToString();
	}
	else
	{
		return TEXT("Unknown engine version");
	}
}

FString UWatermarkingOverlayFunctionLibrary::GetHostUsername()
{
	return FPlatformProcess::UserName();
}

FString UWatermarkingOverlayFunctionLibrary::GetComputerLocalName()
{
	return FPlatformProcess::ComputerName();
}

bool UWatermarkingOverlayFunctionLibrary::IsOverlayAllowedForBuildType(uint8 BuildType)
{
	if (BuildType & static_cast<uint8>(EWatermarkingBuildType::Disabled))
	{
		return false;
	}

#if WITH_EDITOR
	return BuildType & static_cast<uint8>(EWatermarkingBuildType::Editor);
#else
	switch (FApp::GetBuildConfiguration())
	{
	case EBuildConfiguration::Debug:
		return BuildType & static_cast<uint8>(EWatermarkingBuildType::Debug);
	case EBuildConfiguration::DebugGame:
		return BuildType & static_cast<uint8>(EWatermarkingBuildType::DebugGame);
	case EBuildConfiguration::Development:
		return BuildType & static_cast<uint8>(EWatermarkingBuildType::Development);
	case EBuildConfiguration::Shipping:
		return BuildType & static_cast<uint8>(EWatermarkingBuildType::Shipping);
	case EBuildConfiguration::Test:
		return BuildType & static_cast<uint8>(EWatermarkingBuildType::Test);
	case EBuildConfiguration::Unknown:
	default:
		return false;
	}
#endif
}

FString UWatermarkingOverlayFunctionLibrary::GetCurrentDateTime(bool bLocal)
{
	const FDateTime DateTime{bLocal ? FDateTime::Now() : FDateTime::UtcNow()};
	if (const UWatermarkingOverlaySettings *Settings{GetDefault<UWatermarkingOverlaySettings>()}; Settings && !Settings->Settings.CurrentDateTimeFormat.IsEmpty())
	{
		return DateTime.ToFormattedString(*Settings->Settings.CurrentDateTimeFormat);
	}
	else
	{
		return DateTime.ToFormattedString(*DEFAULT_DATETIME_FORMAT);
	}
}

void UWatermarkingOverlayFunctionLibrary::SetWatermarkOverlayEnabled(const UObject *WorldContextObject, bool bEnabled)
{
	if (const UWorld *const World{GEngine->GetWorldFromContextObject(WorldContextObject, EGetWorldErrorMode::LogAndReturnNull)})
	{
		if (const UGameInstance *const GameInstance{World->GetGameInstance()})
		{
			if (UWatermarkingOverlaySubsystem *Subsystem{GameInstance->GetSubsystem<UWatermarkingOverlaySubsystem>()})
			{
				Subsystem->SetOverlayEnabled(bEnabled);
			}
			else
			{
				UE_LOG(LogWatermarkingOverlay, Error, TEXT("UWatermarkingOverlayFunctionLibrary isn't yet created for Game Instance."))
			}
		}
		else
		{
			UE_LOG(LogWatermarkingOverlay, Error, TEXT("Called %hs while Game Instance isn't initialized."), __FUNCTION__)
		}
	}
}
