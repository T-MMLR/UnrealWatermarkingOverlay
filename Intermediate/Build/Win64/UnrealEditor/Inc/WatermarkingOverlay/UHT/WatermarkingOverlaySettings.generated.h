// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "WatermarkingOverlaySettings.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef WATERMARKINGOVERLAY_WatermarkingOverlaySettings_generated_h
#error "WatermarkingOverlaySettings.generated.h already included, missing '#pragma once' in WatermarkingOverlaySettings.h"
#endif
#define WATERMARKINGOVERLAY_WatermarkingOverlaySettings_generated_h

#define FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_27_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FWatermarkingOverlaySettingsData_Statics; \
	static class UScriptStruct* StaticStruct();


template<> WATERMARKINGOVERLAY_API UScriptStruct* StaticStruct<struct FWatermarkingOverlaySettingsData>();

#define FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_62_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUWatermarkingOverlaySettings(); \
	friend struct Z_Construct_UClass_UWatermarkingOverlaySettings_Statics; \
public: \
	DECLARE_CLASS(UWatermarkingOverlaySettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/WatermarkingOverlay"), NO_API) \
	DECLARE_SERIALIZER(UWatermarkingOverlaySettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_62_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UWatermarkingOverlaySettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UWatermarkingOverlaySettings(UWatermarkingOverlaySettings&&); \
	UWatermarkingOverlaySettings(const UWatermarkingOverlaySettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UWatermarkingOverlaySettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UWatermarkingOverlaySettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UWatermarkingOverlaySettings) \
	NO_API virtual ~UWatermarkingOverlaySettings();


#define FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_59_PROLOG
#define FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_62_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_62_INCLASS_NO_PURE_DECLS \
	FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h_62_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> WATERMARKINGOVERLAY_API UClass* StaticClass<class UWatermarkingOverlaySettings>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_timgo_Documents_Unreal_Projects_TestWatermarking_Plugins_WatermarkingOverlay_Source_WatermarkingOverlay_Public_WatermarkingOverlaySettings_h


#define FOREACH_ENUM_EWATERMARKINGBUILDTYPE(op) \
	op(EWatermarkingBuildType::Disabled) \
	op(EWatermarkingBuildType::Editor) \
	op(EWatermarkingBuildType::Debug) \
	op(EWatermarkingBuildType::DebugGame) \
	op(EWatermarkingBuildType::Developement) \
	op(EWatermarkingBuildType::Shipping) \
	op(EWatermarkingBuildType::Test) 

enum class EWatermarkingBuildType : uint8;
template<> struct TIsUEnumClass<EWatermarkingBuildType> { enum { Value = true }; };
template<> WATERMARKINGOVERLAY_API UEnum* StaticEnum<EWatermarkingBuildType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
