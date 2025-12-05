// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "WatermarkingOverlay/Public/WatermarkingOverlaySettings.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeWatermarkingOverlaySettings() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
DEVELOPERSETTINGS_API UClass* Z_Construct_UClass_UDeveloperSettings();
UMG_API UClass* Z_Construct_UClass_UUserWidget_NoRegister();
UPackage* Z_Construct_UPackage__Script_WatermarkingOverlay();
WATERMARKINGOVERLAY_API UClass* Z_Construct_UClass_UWatermarkingOverlaySettings();
WATERMARKINGOVERLAY_API UClass* Z_Construct_UClass_UWatermarkingOverlaySettings_NoRegister();
WATERMARKINGOVERLAY_API UEnum* Z_Construct_UEnum_WatermarkingOverlay_EWatermarkingBuildType();
WATERMARKINGOVERLAY_API UScriptStruct* Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData();
// End Cross Module References

// Begin Enum EWatermarkingBuildType
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EWatermarkingBuildType;
static UEnum* EWatermarkingBuildType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EWatermarkingBuildType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EWatermarkingBuildType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_WatermarkingOverlay_EWatermarkingBuildType, (UObject*)Z_Construct_UPackage__Script_WatermarkingOverlay(), TEXT("EWatermarkingBuildType"));
	}
	return Z_Registration_Info_UEnum_EWatermarkingBuildType.OuterSingleton;
}
template<> WATERMARKINGOVERLAY_API UEnum* StaticEnum<EWatermarkingBuildType>()
{
	return EWatermarkingBuildType_StaticEnum();
}
struct Z_Construct_UEnum_WatermarkingOverlay_EWatermarkingBuildType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Bitflags", "" },
		{ "BlueprintType", "true" },
		{ "Debug.Name", "EWatermarkingBuildType::Debug" },
		{ "DebugGame.Name", "EWatermarkingBuildType::DebugGame" },
		{ "Developement.Name", "EWatermarkingBuildType::Developement" },
		{ "Disabled.Name", "EWatermarkingBuildType::Disabled" },
		{ "Editor.Name", "EWatermarkingBuildType::Editor" },
		{ "ModuleRelativePath", "Public/WatermarkingOverlaySettings.h" },
		{ "Shipping.Name", "EWatermarkingBuildType::Shipping" },
		{ "Test.Name", "EWatermarkingBuildType::Test" },
		{ "UseEnumValuesAsMaskValuesInEditor", "true" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EWatermarkingBuildType::Disabled", (int64)EWatermarkingBuildType::Disabled },
		{ "EWatermarkingBuildType::Editor", (int64)EWatermarkingBuildType::Editor },
		{ "EWatermarkingBuildType::Debug", (int64)EWatermarkingBuildType::Debug },
		{ "EWatermarkingBuildType::DebugGame", (int64)EWatermarkingBuildType::DebugGame },
		{ "EWatermarkingBuildType::Developement", (int64)EWatermarkingBuildType::Developement },
		{ "EWatermarkingBuildType::Shipping", (int64)EWatermarkingBuildType::Shipping },
		{ "EWatermarkingBuildType::Test", (int64)EWatermarkingBuildType::Test },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_WatermarkingOverlay_EWatermarkingBuildType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_WatermarkingOverlay,
	nullptr,
	"EWatermarkingBuildType",
	"EWatermarkingBuildType",
	Z_Construct_UEnum_WatermarkingOverlay_EWatermarkingBuildType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_WatermarkingOverlay_EWatermarkingBuildType_Statics::Enumerators),
	EEnumFlags::Flags,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_WatermarkingOverlay_EWatermarkingBuildType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_WatermarkingOverlay_EWatermarkingBuildType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_WatermarkingOverlay_EWatermarkingBuildType()
{
	if (!Z_Registration_Info_UEnum_EWatermarkingBuildType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EWatermarkingBuildType.InnerSingleton, Z_Construct_UEnum_WatermarkingOverlay_EWatermarkingBuildType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EWatermarkingBuildType.InnerSingleton;
}
// End Enum EWatermarkingBuildType

// Begin ScriptStruct FWatermarkingOverlaySettingsData
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_WatermarkingOverlaySettingsData;
class UScriptStruct* FWatermarkingOverlaySettingsData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_WatermarkingOverlaySettingsData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_WatermarkingOverlaySettingsData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData, (UObject*)Z_Construct_UPackage__Script_WatermarkingOverlay(), TEXT("WatermarkingOverlaySettingsData"));
	}
	return Z_Registration_Info_UScriptStruct_WatermarkingOverlaySettingsData.OuterSingleton;
}
template<> WATERMARKINGOVERLAY_API UScriptStruct* StaticStruct<FWatermarkingOverlaySettingsData>()
{
	return FWatermarkingOverlaySettingsData::StaticStruct();
}
struct Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/WatermarkingOverlaySettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverlayWidgetClass_MetaData[] = {
		{ "Category", "WatermarkingOverlaySettingsData" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Specify the UUserWidget class of the overlay widget that will be added to the game viewport client.\n\x09 * You are free to use any UUserWidget derived class.\n\x09 * If you want to benefit from some boilerplate setup and useful Blueprint-exposed methods, create a Widget$\n\x09 * Blueprint deriving from UWatermarkingOverlayWidgetBase.\n\x09 *\n\x09 * Keep this to None/nullptr to disable the overlay widget.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/WatermarkingOverlaySettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Specify the UUserWidget class of the overlay widget that will be added to the game viewport client.\nYou are free to use any UUserWidget derived class.\nIf you want to benefit from some boilerplate setup and useful Blueprint-exposed methods, create a Widget$\nBlueprint deriving from UWatermarkingOverlayWidgetBase.\n\nKeep this to None/nullptr to disable the overlay widget." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverlayWidgetZOrder_MetaData[] = {
		{ "Category", "WatermarkingOverlaySettingsData" },
		{ "ClampMin", "0" },
		{ "EditCondition", "OverlayWidgetClass != nullptr" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/WatermarkingOverlaySettings.h" },
		{ "UIMin", "0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverlayWidgetRenderOpacityOverride_MetaData[] = {
		{ "Category", "WatermarkingOverlaySettingsData" },
		{ "ClampMax", "1" },
		{ "ClampMin", "0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n\x09 * Overrides the \"Render Opacity\" of the overlay widget by this value (between 0 and 1).\n\x09 *\n\x09 * Can not be updated at runtime.\n\x09 */" },
#endif
		{ "EditCondition", "OverlayWidgetClass != nullptr" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/WatermarkingOverlaySettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Overrides the \"Render Opacity\" of the overlay widget by this value (between 0 and 1).\n\nCan not be updated at runtime." },
#endif
		{ "UIMax", "1" },
		{ "UIMin", "0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AllowedConfigurations_MetaData[] = {
		{ "Bitmask", "" },
		{ "BitmaskEnum", "/Script/WatermarkingOverlay.EWatermarkingBuildType" },
		{ "Category", "WatermarkingOverlaySettingsData" },
		{ "ModuleRelativePath", "Public/WatermarkingOverlaySettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bStartsWithOverlayEnabled_MetaData[] = {
		{ "Category", "WatermarkingOverlaySettingsData" },
		{ "ModuleRelativePath", "Public/WatermarkingOverlaySettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_OverlayWidgetClass;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OverlayWidgetZOrder;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OverlayWidgetRenderOpacityOverride;
	static const UECodeGen_Private::FBytePropertyParams NewProp_AllowedConfigurations;
	static void NewProp_bStartsWithOverlayEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bStartsWithOverlayEnabled;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FWatermarkingOverlaySettingsData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_OverlayWidgetClass = { "OverlayWidgetClass", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FWatermarkingOverlaySettingsData, OverlayWidgetClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverlayWidgetClass_MetaData), NewProp_OverlayWidgetClass_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_OverlayWidgetZOrder = { "OverlayWidgetZOrder", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FWatermarkingOverlaySettingsData, OverlayWidgetZOrder), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverlayWidgetZOrder_MetaData), NewProp_OverlayWidgetZOrder_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_OverlayWidgetRenderOpacityOverride = { "OverlayWidgetRenderOpacityOverride", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FWatermarkingOverlaySettingsData, OverlayWidgetRenderOpacityOverride), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverlayWidgetRenderOpacityOverride_MetaData), NewProp_OverlayWidgetRenderOpacityOverride_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_AllowedConfigurations = { "AllowedConfigurations", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FWatermarkingOverlaySettingsData, AllowedConfigurations), nullptr, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AllowedConfigurations_MetaData), NewProp_AllowedConfigurations_MetaData) };
void Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_bStartsWithOverlayEnabled_SetBit(void* Obj)
{
	((FWatermarkingOverlaySettingsData*)Obj)->bStartsWithOverlayEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_bStartsWithOverlayEnabled = { "bStartsWithOverlayEnabled", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FWatermarkingOverlaySettingsData), &Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_bStartsWithOverlayEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bStartsWithOverlayEnabled_MetaData), NewProp_bStartsWithOverlayEnabled_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_OverlayWidgetClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_OverlayWidgetZOrder,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_OverlayWidgetRenderOpacityOverride,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_AllowedConfigurations,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewProp_bStartsWithOverlayEnabled,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_WatermarkingOverlay,
	nullptr,
	&NewStructOps,
	"WatermarkingOverlaySettingsData",
	Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::PropPointers),
	sizeof(FWatermarkingOverlaySettingsData),
	alignof(FWatermarkingOverlaySettingsData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData()
{
	if (!Z_Registration_Info_UScriptStruct_WatermarkingOverlaySettingsData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_WatermarkingOverlaySettingsData.InnerSingleton, Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_WatermarkingOverlaySettingsData.InnerSingleton;
}
// End ScriptStruct FWatermarkingOverlaySettingsData

// Begin Class UWatermarkingOverlaySettings
void UWatermarkingOverlaySettings::StaticRegisterNativesUWatermarkingOverlaySettings()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UWatermarkingOverlaySettings);
UClass* Z_Construct_UClass_UWatermarkingOverlaySettings_NoRegister()
{
	return UWatermarkingOverlaySettings::StaticClass();
}
struct Z_Construct_UClass_UWatermarkingOverlaySettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "DisplayName", "Watermarking Overlay" },
		{ "IncludePath", "WatermarkingOverlaySettings.h" },
		{ "ModuleRelativePath", "Public/WatermarkingOverlaySettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Settings_MetaData[] = {
		{ "Category", "WatermarkingOverlaySettings" },
		{ "ModuleRelativePath", "Public/WatermarkingOverlaySettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Settings;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWatermarkingOverlaySettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::NewProp_Settings = { "Settings", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWatermarkingOverlaySettings, Settings), Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Settings_MetaData), NewProp_Settings_MetaData) }; // 1028826935
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::NewProp_Settings,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDeveloperSettings,
	(UObject* (*)())Z_Construct_UPackage__Script_WatermarkingOverlay,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::ClassParams = {
	&UWatermarkingOverlaySettings::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::PropPointers),
	0,
	0x001000A6u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWatermarkingOverlaySettings()
{
	if (!Z_Registration_Info_UClass_UWatermarkingOverlaySettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWatermarkingOverlaySettings.OuterSingleton, Z_Construct_UClass_UWatermarkingOverlaySettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWatermarkingOverlaySettings.OuterSingleton;
}
template<> WATERMARKINGOVERLAY_API UClass* StaticClass<UWatermarkingOverlaySettings>()
{
	return UWatermarkingOverlaySettings::StaticClass();
}
UWatermarkingOverlaySettings::UWatermarkingOverlaySettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWatermarkingOverlaySettings);
UWatermarkingOverlaySettings::~UWatermarkingOverlaySettings() {}
// End Class UWatermarkingOverlaySettings

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EWatermarkingBuildType_StaticEnum, TEXT("EWatermarkingBuildType"), &Z_Registration_Info_UEnum_EWatermarkingBuildType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 459253614U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FWatermarkingOverlaySettingsData::StaticStruct, Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics::NewStructOps, TEXT("WatermarkingOverlaySettingsData"), &Z_Registration_Info_UScriptStruct_WatermarkingOverlaySettingsData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FWatermarkingOverlaySettingsData), 1028826935U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWatermarkingOverlaySettings, UWatermarkingOverlaySettings::StaticClass, TEXT("UWatermarkingOverlaySettings"), &Z_Registration_Info_UClass_UWatermarkingOverlaySettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWatermarkingOverlaySettings), 3958821941U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_1421238585(TEXT("/Script/WatermarkingOverlay"),
	Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
