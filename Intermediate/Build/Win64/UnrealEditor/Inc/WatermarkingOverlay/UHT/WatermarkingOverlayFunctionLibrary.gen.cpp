// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "WatermarkingOverlay/Public/WatermarkingOverlayFunctionLibrary.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeWatermarkingOverlayFunctionLibrary() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
UPackage* Z_Construct_UPackage__Script_WatermarkingOverlay();
WATERMARKINGOVERLAY_API UClass* Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary();
WATERMARKINGOVERLAY_API UClass* Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary_NoRegister();
// End Cross Module References

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetComputerName
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetComputerName_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetComputerName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetComputerName", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::WatermarkingOverlayFunctionLibrary_eventGetComputerName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::WatermarkingOverlayFunctionLibrary_eventGetComputerName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetComputerName)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetComputerName();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetComputerName

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetDetailedDisplayedProjectName
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetDetailedDisplayedProjectName_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetDetailedDisplayedProjectName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetDetailedDisplayedProjectName", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::WatermarkingOverlayFunctionLibrary_eventGetDetailedDisplayedProjectName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::WatermarkingOverlayFunctionLibrary_eventGetDetailedDisplayedProjectName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetDetailedDisplayedProjectName)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetDetailedDisplayedProjectName();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetDetailedDisplayedProjectName

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetEngineBranchName
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetEngineBranchName_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetEngineBranchName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetEngineBranchName", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::WatermarkingOverlayFunctionLibrary_eventGetEngineBranchName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::WatermarkingOverlayFunctionLibrary_eventGetEngineBranchName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetEngineBranchName)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetEngineBranchName();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetEngineBranchName

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetEngineChangelistNumber
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetEngineChangelistNumber_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetEngineChangelistNumber_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetEngineChangelistNumber", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::WatermarkingOverlayFunctionLibrary_eventGetEngineChangelistNumber_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::WatermarkingOverlayFunctionLibrary_eventGetEngineChangelistNumber_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetEngineChangelistNumber)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetEngineChangelistNumber();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetEngineChangelistNumber

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetEngineCompatibleChangelist
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetEngineCompatibleChangelist_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetEngineCompatibleChangelist_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetEngineCompatibleChangelist", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::WatermarkingOverlayFunctionLibrary_eventGetEngineCompatibleChangelist_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::WatermarkingOverlayFunctionLibrary_eventGetEngineCompatibleChangelist_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetEngineCompatibleChangelist)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetEngineCompatibleChangelist();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetEngineCompatibleChangelist

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetEngineVersion
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetEngineVersion_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetEngineVersion_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetEngineVersion", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::WatermarkingOverlayFunctionLibrary_eventGetEngineVersion_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::WatermarkingOverlayFunctionLibrary_eventGetEngineVersion_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetEngineVersion)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetEngineVersion();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetEngineVersion

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetHostUsername
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetHostUsername_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetHostUsername_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetHostUsername", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::WatermarkingOverlayFunctionLibrary_eventGetHostUsername_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::WatermarkingOverlayFunctionLibrary_eventGetHostUsername_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetHostUsername)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetHostUsername();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetHostUsername

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetProjectBranchName
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetProjectBranchName_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetProjectBranchName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetProjectBranchName", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBranchName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBranchName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetProjectBranchName)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetProjectBranchName();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetProjectBranchName

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetProjectBuildConfiguration
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetProjectBuildConfiguration_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetProjectBuildConfiguration_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetProjectBuildConfiguration", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBuildConfiguration_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBuildConfiguration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetProjectBuildConfiguration)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetProjectBuildConfiguration();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetProjectBuildConfiguration

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetProjectBuildDate
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetProjectBuildDate_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetProjectBuildDate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetProjectBuildDate", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBuildDate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBuildDate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetProjectBuildDate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetProjectBuildDate();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetProjectBuildDate

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetProjectBuildId
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetProjectBuildId_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetProjectBuildId_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetProjectBuildId", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBuildId_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBuildId_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetProjectBuildId)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetProjectBuildId();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetProjectBuildId

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetProjectBuildType
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetProjectBuildType_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetProjectBuildType_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetProjectBuildType", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBuildType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBuildType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetProjectBuildType)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetProjectBuildType();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetProjectBuildType

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetProjectBuildVersion
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetProjectBuildVersion_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetProjectBuildVersion_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetProjectBuildVersion", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBuildVersion_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectBuildVersion_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetProjectBuildVersion)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetProjectBuildVersion();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetProjectBuildVersion

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetProjectCopyright
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetProjectCopyright_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetProjectCopyright_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetProjectCopyright", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectCopyright_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectCopyright_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetProjectCopyright)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetProjectCopyright();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetProjectCopyright

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetProjectGUID
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetProjectGUID_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetProjectGUID_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetProjectGUID", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectGUID_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectGUID_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetProjectGUID)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetProjectGUID();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetProjectGUID

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetProjectName
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetProjectName_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetProjectName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetProjectName", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetProjectName)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetProjectName();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetProjectName

// Begin Class UWatermarkingOverlayFunctionLibrary Function GetProjectVersion
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventGetProjectVersion_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventGetProjectVersion_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "GetProjectVersion", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectVersion_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::WatermarkingOverlayFunctionLibrary_eventGetProjectVersion_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execGetProjectVersion)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::GetProjectVersion();
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function GetProjectVersion

// Begin Class UWatermarkingOverlayFunctionLibrary Function IsOverlayAllowed
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventIsOverlayAllowed_Parms
	{
		uint8 BuildType;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_BuildType;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::NewProp_BuildType = { "BuildType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventIsOverlayAllowed_Parms, BuildType), nullptr, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((WatermarkingOverlayFunctionLibrary_eventIsOverlayAllowed_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(WatermarkingOverlayFunctionLibrary_eventIsOverlayAllowed_Parms), &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::NewProp_BuildType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "IsOverlayAllowed", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::WatermarkingOverlayFunctionLibrary_eventIsOverlayAllowed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::WatermarkingOverlayFunctionLibrary_eventIsOverlayAllowed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execIsOverlayAllowed)
{
	P_GET_PROPERTY(FByteProperty,Z_Param_BuildType);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UWatermarkingOverlayFunctionLibrary::IsOverlayAllowed(Z_Param_BuildType);
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function IsOverlayAllowed

// Begin Class UWatermarkingOverlayFunctionLibrary Function SetOverlayEnabled
struct Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics
{
	struct WatermarkingOverlayFunctionLibrary_eventSetOverlayEnabled_Parms
	{
		const UObject* WorldContextObject;
		bool bEnabled;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static void NewProp_bEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnabled;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WatermarkingOverlayFunctionLibrary_eventSetOverlayEnabled_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
void Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::NewProp_bEnabled_SetBit(void* Obj)
{
	((WatermarkingOverlayFunctionLibrary_eventSetOverlayEnabled_Parms*)Obj)->bEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::NewProp_bEnabled = { "bEnabled", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(WatermarkingOverlayFunctionLibrary_eventSetOverlayEnabled_Parms), &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::NewProp_bEnabled_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::NewProp_bEnabled,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, nullptr, "SetOverlayEnabled", nullptr, nullptr, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::WatermarkingOverlayFunctionLibrary_eventSetOverlayEnabled_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::WatermarkingOverlayFunctionLibrary_eventSetOverlayEnabled_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWatermarkingOverlayFunctionLibrary::execSetOverlayEnabled)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_UBOOL(Z_Param_bEnabled);
	P_FINISH;
	P_NATIVE_BEGIN;
	UWatermarkingOverlayFunctionLibrary::SetOverlayEnabled(Z_Param_WorldContextObject,Z_Param_bEnabled);
	P_NATIVE_END;
}
// End Class UWatermarkingOverlayFunctionLibrary Function SetOverlayEnabled

// Begin Class UWatermarkingOverlayFunctionLibrary
void UWatermarkingOverlayFunctionLibrary::StaticRegisterNativesUWatermarkingOverlayFunctionLibrary()
{
	UClass* Class = UWatermarkingOverlayFunctionLibrary::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetComputerName", &UWatermarkingOverlayFunctionLibrary::execGetComputerName },
		{ "GetDetailedDisplayedProjectName", &UWatermarkingOverlayFunctionLibrary::execGetDetailedDisplayedProjectName },
		{ "GetEngineBranchName", &UWatermarkingOverlayFunctionLibrary::execGetEngineBranchName },
		{ "GetEngineChangelistNumber", &UWatermarkingOverlayFunctionLibrary::execGetEngineChangelistNumber },
		{ "GetEngineCompatibleChangelist", &UWatermarkingOverlayFunctionLibrary::execGetEngineCompatibleChangelist },
		{ "GetEngineVersion", &UWatermarkingOverlayFunctionLibrary::execGetEngineVersion },
		{ "GetHostUsername", &UWatermarkingOverlayFunctionLibrary::execGetHostUsername },
		{ "GetProjectBranchName", &UWatermarkingOverlayFunctionLibrary::execGetProjectBranchName },
		{ "GetProjectBuildConfiguration", &UWatermarkingOverlayFunctionLibrary::execGetProjectBuildConfiguration },
		{ "GetProjectBuildDate", &UWatermarkingOverlayFunctionLibrary::execGetProjectBuildDate },
		{ "GetProjectBuildId", &UWatermarkingOverlayFunctionLibrary::execGetProjectBuildId },
		{ "GetProjectBuildType", &UWatermarkingOverlayFunctionLibrary::execGetProjectBuildType },
		{ "GetProjectBuildVersion", &UWatermarkingOverlayFunctionLibrary::execGetProjectBuildVersion },
		{ "GetProjectCopyright", &UWatermarkingOverlayFunctionLibrary::execGetProjectCopyright },
		{ "GetProjectGUID", &UWatermarkingOverlayFunctionLibrary::execGetProjectGUID },
		{ "GetProjectName", &UWatermarkingOverlayFunctionLibrary::execGetProjectName },
		{ "GetProjectVersion", &UWatermarkingOverlayFunctionLibrary::execGetProjectVersion },
		{ "IsOverlayAllowed", &UWatermarkingOverlayFunctionLibrary::execIsOverlayAllowed },
		{ "SetOverlayEnabled", &UWatermarkingOverlayFunctionLibrary::execSetOverlayEnabled },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UWatermarkingOverlayFunctionLibrary);
UClass* Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary_NoRegister()
{
	return UWatermarkingOverlayFunctionLibrary::StaticClass();
}
struct Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "WatermarkingOverlayFunctionLibrary.h" },
		{ "ModuleRelativePath", "Public/WatermarkingOverlayFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetComputerName, "GetComputerName" }, // 4192895761
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetDetailedDisplayedProjectName, "GetDetailedDisplayedProjectName" }, // 2943586599
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineBranchName, "GetEngineBranchName" }, // 3970525120
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineChangelistNumber, "GetEngineChangelistNumber" }, // 2488665763
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineCompatibleChangelist, "GetEngineCompatibleChangelist" }, // 2337259003
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetEngineVersion, "GetEngineVersion" }, // 2687634140
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetHostUsername, "GetHostUsername" }, // 2125614075
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBranchName, "GetProjectBranchName" }, // 3618272897
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildConfiguration, "GetProjectBuildConfiguration" }, // 2212631933
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildDate, "GetProjectBuildDate" }, // 2752990100
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildId, "GetProjectBuildId" }, // 3160195703
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildType, "GetProjectBuildType" }, // 4202808269
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectBuildVersion, "GetProjectBuildVersion" }, // 1963860289
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectCopyright, "GetProjectCopyright" }, // 465412828
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectGUID, "GetProjectGUID" }, // 566552014
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectName, "GetProjectName" }, // 803574421
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_GetProjectVersion, "GetProjectVersion" }, // 838898787
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_IsOverlayAllowed, "IsOverlayAllowed" }, // 2114804440
		{ &Z_Construct_UFunction_UWatermarkingOverlayFunctionLibrary_SetOverlayEnabled, "SetOverlayEnabled" }, // 2589290191
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWatermarkingOverlayFunctionLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_WatermarkingOverlay,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary_Statics::ClassParams = {
	&UWatermarkingOverlayFunctionLibrary::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary()
{
	if (!Z_Registration_Info_UClass_UWatermarkingOverlayFunctionLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWatermarkingOverlayFunctionLibrary.OuterSingleton, Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWatermarkingOverlayFunctionLibrary.OuterSingleton;
}
template<> WATERMARKINGOVERLAY_API UClass* StaticClass<UWatermarkingOverlayFunctionLibrary>()
{
	return UWatermarkingOverlayFunctionLibrary::StaticClass();
}
UWatermarkingOverlayFunctionLibrary::UWatermarkingOverlayFunctionLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWatermarkingOverlayFunctionLibrary);
UWatermarkingOverlayFunctionLibrary::~UWatermarkingOverlayFunctionLibrary() {}
// End Class UWatermarkingOverlayFunctionLibrary

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlayFunctionLibrary_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWatermarkingOverlayFunctionLibrary, UWatermarkingOverlayFunctionLibrary::StaticClass, TEXT("UWatermarkingOverlayFunctionLibrary"), &Z_Registration_Info_UClass_UWatermarkingOverlayFunctionLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWatermarkingOverlayFunctionLibrary), 4082454393U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlayFunctionLibrary_h_1974978258(TEXT("/Script/WatermarkingOverlay"),
	Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlayFunctionLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlayFunctionLibrary_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
