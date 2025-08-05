// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FPSWarcos/FPSAttributeSet.h"
#include "GameplayAbilities/Public/AttributeSet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFPSAttributeSet() {}

// Begin Cross Module References
FPSWARCOS_API UClass* Z_Construct_UClass_UFPSAttributeSet();
FPSWARCOS_API UClass* Z_Construct_UClass_UFPSAttributeSet_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAttributeSet();
GAMEPLAYABILITIES_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayAttributeData();
UPackage* Z_Construct_UPackage__Script_FPSWarcos();
// End Cross Module References

// Begin Class UFPSAttributeSet
void UFPSAttributeSet::StaticRegisterNativesUFPSAttributeSet()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UFPSAttributeSet);
UClass* Z_Construct_UClass_UFPSAttributeSet_NoRegister()
{
	return UFPSAttributeSet::StaticClass();
}
struct Z_Construct_UClass_UFPSAttributeSet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "FPSAttributeSet.h" },
		{ "ModuleRelativePath", "FPSAttributeSet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Health_MetaData[] = {
		{ "Category", "Attributes" },
		{ "ModuleRelativePath", "FPSAttributeSet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Armor_MetaData[] = {
		{ "Category", "Attributes" },
		{ "ModuleRelativePath", "FPSAttributeSet.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Health;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Armor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFPSAttributeSet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UFPSAttributeSet_Statics::NewProp_Health = { "Health", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UFPSAttributeSet, Health), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Health_MetaData), NewProp_Health_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UFPSAttributeSet_Statics::NewProp_Armor = { "Armor", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UFPSAttributeSet, Armor), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Armor_MetaData), NewProp_Armor_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UFPSAttributeSet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFPSAttributeSet_Statics::NewProp_Health,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFPSAttributeSet_Statics::NewProp_Armor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UFPSAttributeSet_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UFPSAttributeSet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAttributeSet,
	(UObject* (*)())Z_Construct_UPackage__Script_FPSWarcos,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UFPSAttributeSet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UFPSAttributeSet_Statics::ClassParams = {
	&UFPSAttributeSet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UFPSAttributeSet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UFPSAttributeSet_Statics::PropPointers),
	0,
	0x003000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UFPSAttributeSet_Statics::Class_MetaDataParams), Z_Construct_UClass_UFPSAttributeSet_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UFPSAttributeSet()
{
	if (!Z_Registration_Info_UClass_UFPSAttributeSet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UFPSAttributeSet.OuterSingleton, Z_Construct_UClass_UFPSAttributeSet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UFPSAttributeSet.OuterSingleton;
}
template<> FPSWARCOS_API UClass* StaticClass<UFPSAttributeSet>()
{
	return UFPSAttributeSet::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UFPSAttributeSet);
UFPSAttributeSet::~UFPSAttributeSet() {}
// End Class UFPSAttributeSet

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_FPSAttributeSet_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UFPSAttributeSet, UFPSAttributeSet::StaticClass, TEXT("UFPSAttributeSet"), &Z_Registration_Info_UClass_UFPSAttributeSet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UFPSAttributeSet), 3158200402U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_FPSAttributeSet_h_2139369688(TEXT("/Script/FPSWarcos"),
	Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_FPSAttributeSet_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_FPSAttributeSet_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
