// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "WatermarkingOverlay/Public/WatermarkingOverlaySubsystem.h"
#include "Runtime/Engine/Classes/Engine/GameInstance.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeWatermarkingOverlaySubsystem() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem();
UPackage* Z_Construct_UPackage__Script_WatermarkingOverlay();
WATERMARKINGOVERLAY_API UClass* Z_Construct_UClass_UWatermarkingOverlaySubsystem();
WATERMARKINGOVERLAY_API UClass* Z_Construct_UClass_UWatermarkingOverlaySubsystem_NoRegister();
// End Cross Module References

// Begin Class UWatermarkingOverlaySubsystem
void UWatermarkingOverlaySubsystem::StaticRegisterNativesUWatermarkingOverlaySubsystem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UWatermarkingOverlaySubsystem);
UClass* Z_Construct_UClass_UWatermarkingOverlaySubsystem_NoRegister()
{
	return UWatermarkingOverlaySubsystem::StaticClass();
}
struct Z_Construct_UClass_UWatermarkingOverlaySubsystem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "WatermarkingOverlaySubsystem.h" },
		{ "ModuleRelativePath", "Public/WatermarkingOverlaySubsystem.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWatermarkingOverlaySubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UWatermarkingOverlaySubsystem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameInstanceSubsystem,
	(UObject* (*)())Z_Construct_UPackage__Script_WatermarkingOverlay,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWatermarkingOverlaySubsystem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWatermarkingOverlaySubsystem_Statics::ClassParams = {
	&UWatermarkingOverlaySubsystem::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWatermarkingOverlaySubsystem_Statics::Class_MetaDataParams), Z_Construct_UClass_UWatermarkingOverlaySubsystem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWatermarkingOverlaySubsystem()
{
	if (!Z_Registration_Info_UClass_UWatermarkingOverlaySubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWatermarkingOverlaySubsystem.OuterSingleton, Z_Construct_UClass_UWatermarkingOverlaySubsystem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWatermarkingOverlaySubsystem.OuterSingleton;
}
template<> WATERMARKINGOVERLAY_API UClass* StaticClass<UWatermarkingOverlaySubsystem>()
{
	return UWatermarkingOverlaySubsystem::StaticClass();
}
UWatermarkingOverlaySubsystem::UWatermarkingOverlaySubsystem() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWatermarkingOverlaySubsystem);
UWatermarkingOverlaySubsystem::~UWatermarkingOverlaySubsystem() {}
// End Class UWatermarkingOverlaySubsystem

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySubsystem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWatermarkingOverlaySubsystem, UWatermarkingOverlaySubsystem::StaticClass, TEXT("UWatermarkingOverlaySubsystem"), &Z_Registration_Info_UClass_UWatermarkingOverlaySubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWatermarkingOverlaySubsystem), 935124480U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySubsystem_h_3203852822(TEXT("/Script/WatermarkingOverlay"),
	Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySubsystem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySubsystem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
