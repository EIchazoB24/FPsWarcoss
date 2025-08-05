// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FPSWarcos/PlayerFPSChacerter.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePlayerFPSChacerter() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_ACharacter();
FPSWARCOS_API UClass* Z_Construct_UClass_APlayerFPSChacerter();
FPSWARCOS_API UClass* Z_Construct_UClass_APlayerFPSChacerter_NoRegister();
FPSWARCOS_API UClass* Z_Construct_UClass_UFPSAttributeSet_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemComponent_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemInterface_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayEffect_NoRegister();
UPackage* Z_Construct_UPackage__Script_FPSWarcos();
// End Cross Module References

// Begin Class APlayerFPSChacerter
void APlayerFPSChacerter::StaticRegisterNativesAPlayerFPSChacerter()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APlayerFPSChacerter);
UClass* Z_Construct_UClass_APlayerFPSChacerter_NoRegister()
{
	return APlayerFPSChacerter::StaticClass();
}
struct Z_Construct_UClass_APlayerFPSChacerter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "PlayerFPSChacerter.h" },
		{ "ModuleRelativePath", "PlayerFPSChacerter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilitySystemComponent_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "Abilities" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "PlayerFPSChacerter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttributeSet_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "PlayerFPSChacerter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultAttributeEffect_MetaData[] = {
		{ "Category", "FPS" },
		{ "ModuleRelativePath", "PlayerFPSChacerter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_defaultAbilities_MetaData[] = {
		{ "Category", "FPS" },
		{ "ModuleRelativePath", "PlayerFPSChacerter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AbilitySystemComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AttributeSet;
	static const UECodeGen_Private::FClassPropertyParams NewProp_DefaultAttributeEffect;
	static const UECodeGen_Private::FClassPropertyParams NewProp_defaultAbilities_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_defaultAbilities;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APlayerFPSChacerter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APlayerFPSChacerter_Statics::NewProp_AbilitySystemComponent = { "AbilitySystemComponent", nullptr, (EPropertyFlags)0x00400000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlayerFPSChacerter, AbilitySystemComponent), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilitySystemComponent_MetaData), NewProp_AbilitySystemComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APlayerFPSChacerter_Statics::NewProp_AttributeSet = { "AttributeSet", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlayerFPSChacerter, AttributeSet), Z_Construct_UClass_UFPSAttributeSet_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttributeSet_MetaData), NewProp_AttributeSet_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_APlayerFPSChacerter_Statics::NewProp_DefaultAttributeEffect = { "DefaultAttributeEffect", nullptr, (EPropertyFlags)0x0014000000010015, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlayerFPSChacerter, DefaultAttributeEffect), Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayEffect_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultAttributeEffect_MetaData), NewProp_DefaultAttributeEffect_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_APlayerFPSChacerter_Statics::NewProp_defaultAbilities_Inner = { "defaultAbilities", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_APlayerFPSChacerter_Statics::NewProp_defaultAbilities = { "defaultAbilities", nullptr, (EPropertyFlags)0x0014000000010015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlayerFPSChacerter, defaultAbilities), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_defaultAbilities_MetaData), NewProp_defaultAbilities_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APlayerFPSChacerter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlayerFPSChacerter_Statics::NewProp_AbilitySystemComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlayerFPSChacerter_Statics::NewProp_AttributeSet,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlayerFPSChacerter_Statics::NewProp_DefaultAttributeEffect,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlayerFPSChacerter_Statics::NewProp_defaultAbilities_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlayerFPSChacerter_Statics::NewProp_defaultAbilities,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APlayerFPSChacerter_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_APlayerFPSChacerter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_FPSWarcos,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APlayerFPSChacerter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_APlayerFPSChacerter_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_UAbilitySystemInterface_NoRegister, (int32)VTABLE_OFFSET(APlayerFPSChacerter, IAbilitySystemInterface), false },  // 2272790346
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_APlayerFPSChacerter_Statics::ClassParams = {
	&APlayerFPSChacerter::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_APlayerFPSChacerter_Statics::PropPointers,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_APlayerFPSChacerter_Statics::PropPointers),
	UE_ARRAY_COUNT(InterfaceParams),
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APlayerFPSChacerter_Statics::Class_MetaDataParams), Z_Construct_UClass_APlayerFPSChacerter_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APlayerFPSChacerter()
{
	if (!Z_Registration_Info_UClass_APlayerFPSChacerter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APlayerFPSChacerter.OuterSingleton, Z_Construct_UClass_APlayerFPSChacerter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APlayerFPSChacerter.OuterSingleton;
}
template<> FPSWARCOS_API UClass* StaticClass<APlayerFPSChacerter>()
{
	return APlayerFPSChacerter::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APlayerFPSChacerter);
APlayerFPSChacerter::~APlayerFPSChacerter() {}
// End Class APlayerFPSChacerter

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PlayerFPSChacerter_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APlayerFPSChacerter, APlayerFPSChacerter::StaticClass, TEXT("APlayerFPSChacerter"), &Z_Registration_Info_UClass_APlayerFPSChacerter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APlayerFPSChacerter), 3183973023U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PlayerFPSChacerter_h_3531859583(TEXT("/Script/FPSWarcos"),
	Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PlayerFPSChacerter_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PlayerFPSChacerter_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
