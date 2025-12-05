// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "WatermarkingOverlay/Public/WatermarkingOverlayWidgetBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeWatermarkingOverlayWidgetBase() {}

// Begin Cross Module References
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_WatermarkingOverlay();
WATERMARKINGOVERLAY_API UClass* Z_Construct_UClass_UWatermarkingOverlayWidgetBase();
WATERMARKINGOVERLAY_API UClass* Z_Construct_UClass_UWatermarkingOverlayWidgetBase_NoRegister();
// End Cross Module References

// Begin Class UWatermarkingOverlayWidgetBase
void UWatermarkingOverlayWidgetBase::StaticRegisterNativesUWatermarkingOverlayWidgetBase()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UWatermarkingOverlayWidgetBase);
UClass* Z_Construct_UClass_UWatermarkingOverlayWidgetBase_NoRegister()
{
	return UWatermarkingOverlayWidgetBase::StaticClass();
}
struct Z_Construct_UClass_UWatermarkingOverlayWidgetBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "WatermarkingOverlayWidgetBase.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/WatermarkingOverlayWidgetBase.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWatermarkingOverlayWidgetBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UWatermarkingOverlayWidgetBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_WatermarkingOverlay,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWatermarkingOverlayWidgetBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWatermarkingOverlayWidgetBase_Statics::ClassParams = {
	&UWatermarkingOverlayWidgetBase::StaticClass,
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
	0x00B010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWatermarkingOverlayWidgetBase_Statics::Class_MetaDataParams), Z_Construct_UClass_UWatermarkingOverlayWidgetBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWatermarkingOverlayWidgetBase()
{
	if (!Z_Registration_Info_UClass_UWatermarkingOverlayWidgetBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWatermarkingOverlayWidgetBase.OuterSingleton, Z_Construct_UClass_UWatermarkingOverlayWidgetBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWatermarkingOverlayWidgetBase.OuterSingleton;
}
template<> WATERMARKINGOVERLAY_API UClass* StaticClass<UWatermarkingOverlayWidgetBase>()
{
	return UWatermarkingOverlayWidgetBase::StaticClass();
}
UWatermarkingOverlayWidgetBase::UWatermarkingOverlayWidgetBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWatermarkingOverlayWidgetBase);
UWatermarkingOverlayWidgetBase::~UWatermarkingOverlayWidgetBase() {}
// End Class UWatermarkingOverlayWidgetBase

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlayWidgetBase_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWatermarkingOverlayWidgetBase, UWatermarkingOverlayWidgetBase::StaticClass, TEXT("UWatermarkingOverlayWidgetBase"), &Z_Registration_Info_UClass_UWatermarkingOverlayWidgetBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWatermarkingOverlayWidgetBase), 787625744U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlayWidgetBase_h_3762102019(TEXT("/Script/WatermarkingOverlay"),
	Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlayWidgetBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlayWidgetBase_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
