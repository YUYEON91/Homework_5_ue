// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Homework_5_ue/Homework_5_ueGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeHomework_5_ueGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
HOMEWORK_5_UE_API UClass* Z_Construct_UClass_AHomework_5_ueGameMode();
HOMEWORK_5_UE_API UClass* Z_Construct_UClass_AHomework_5_ueGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_Homework_5_ue();
// End Cross Module References

// Begin Class AHomework_5_ueGameMode
void AHomework_5_ueGameMode::StaticRegisterNativesAHomework_5_ueGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AHomework_5_ueGameMode);
UClass* Z_Construct_UClass_AHomework_5_ueGameMode_NoRegister()
{
	return AHomework_5_ueGameMode::StaticClass();
}
struct Z_Construct_UClass_AHomework_5_ueGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Homework_5_ueGameMode.h" },
		{ "ModuleRelativePath", "Homework_5_ueGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AHomework_5_ueGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AHomework_5_ueGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Homework_5_ue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AHomework_5_ueGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AHomework_5_ueGameMode_Statics::ClassParams = {
	&AHomework_5_ueGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008802ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AHomework_5_ueGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AHomework_5_ueGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AHomework_5_ueGameMode()
{
	if (!Z_Registration_Info_UClass_AHomework_5_ueGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AHomework_5_ueGameMode.OuterSingleton, Z_Construct_UClass_AHomework_5_ueGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AHomework_5_ueGameMode.OuterSingleton;
}
template<> HOMEWORK_5_UE_API UClass* StaticClass<AHomework_5_ueGameMode>()
{
	return AHomework_5_ueGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AHomework_5_ueGameMode);
AHomework_5_ueGameMode::~AHomework_5_ueGameMode() {}
// End Class AHomework_5_ueGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_5_ue_Source_Homework_5_ue_Homework_5_ueGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AHomework_5_ueGameMode, AHomework_5_ueGameMode::StaticClass, TEXT("AHomework_5_ueGameMode"), &Z_Registration_Info_UClass_AHomework_5_ueGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AHomework_5_ueGameMode), 3902525399U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_5_ue_Source_Homework_5_ue_Homework_5_ueGameMode_h_1620450846(TEXT("/Script/Homework_5_ue"),
	Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_5_ue_Source_Homework_5_ue_Homework_5_ueGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Won_Documents_Unreal_Projects_Homework_5_ue_Source_Homework_5_ue_Homework_5_ueGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
