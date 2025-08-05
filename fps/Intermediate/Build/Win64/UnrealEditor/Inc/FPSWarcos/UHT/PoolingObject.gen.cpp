// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FPSWarcos/PoolingObject.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePoolingObject() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
FPSWARCOS_API UClass* Z_Construct_UClass_APoolActor_NoRegister();
FPSWARCOS_API UClass* Z_Construct_UClass_UPoolingObject();
FPSWARCOS_API UClass* Z_Construct_UClass_UPoolingObject_NoRegister();
UPackage* Z_Construct_UPackage__Script_FPSWarcos();
// End Cross Module References

// Begin Class UPoolingObject Function OnPooledObjectDespawn
struct Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics
{
	struct PoolingObject_eventOnPooledObjectDespawn_Parms
	{
		APoolActor* poolActor;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "PoolingObject.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_poolActor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::NewProp_poolActor = { "poolActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PoolingObject_eventOnPooledObjectDespawn_Parms, poolActor), Z_Construct_UClass_APoolActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::NewProp_poolActor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPoolingObject, nullptr, "OnPooledObjectDespawn", nullptr, nullptr, Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::PoolingObject_eventOnPooledObjectDespawn_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::PoolingObject_eventOnPooledObjectDespawn_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UPoolingObject::execOnPooledObjectDespawn)
{
	P_GET_OBJECT(APoolActor,Z_Param_poolActor);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnPooledObjectDespawn(Z_Param_poolActor);
	P_NATIVE_END;
}
// End Class UPoolingObject Function OnPooledObjectDespawn

// Begin Class UPoolingObject Function SpawnPooledObject
struct Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics
{
	struct PoolingObject_eventSpawnPooledObject_Parms
	{
		APoolActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "ObjectPool" },
		{ "ModuleRelativePath", "PoolingObject.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PoolingObject_eventSpawnPooledObject_Parms, ReturnValue), Z_Construct_UClass_APoolActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UPoolingObject, nullptr, "SpawnPooledObject", nullptr, nullptr, Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::PoolingObject_eventSpawnPooledObject_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::PoolingObject_eventSpawnPooledObject_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UPoolingObject_SpawnPooledObject()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPoolingObject_SpawnPooledObject_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UPoolingObject::execSpawnPooledObject)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(APoolActor**)Z_Param__Result=P_THIS->SpawnPooledObject();
	P_NATIVE_END;
}
// End Class UPoolingObject Function SpawnPooledObject

// Begin Class UPoolingObject
void UPoolingObject::StaticRegisterNativesUPoolingObject()
{
	UClass* Class = UPoolingObject::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnPooledObjectDespawn", &UPoolingObject::execOnPooledObjectDespawn },
		{ "SpawnPooledObject", &UPoolingObject::execSpawnPooledObject },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UPoolingObject);
UClass* Z_Construct_UClass_UPoolingObject_NoRegister()
{
	return UPoolingObject::StaticClass();
}
struct Z_Construct_UClass_UPoolingObject_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "PoolingObject.h" },
		{ "ModuleRelativePath", "PoolingObject.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PoolClass_MetaData[] = {
		{ "Category", "ObjectPool" },
		{ "ModuleRelativePath", "PoolingObject.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_poolSize_MetaData[] = {
		{ "Category", "ObjectPool" },
		{ "ModuleRelativePath", "PoolingObject.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_pooledObjectLifeSpawn_MetaData[] = {
		{ "Category", "ObjectPool" },
		{ "ModuleRelativePath", "PoolingObject.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_PoolClass;
	static const UECodeGen_Private::FIntPropertyParams NewProp_poolSize;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_pooledObjectLifeSpawn;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UPoolingObject_OnPooledObjectDespawn, "OnPooledObjectDespawn" }, // 2956607768
		{ &Z_Construct_UFunction_UPoolingObject_SpawnPooledObject, "SpawnPooledObject" }, // 2028561482
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UPoolingObject>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UPoolingObject_Statics::NewProp_PoolClass = { "PoolClass", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPoolingObject, PoolClass), Z_Construct_UClass_UClass, Z_Construct_UClass_APoolActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PoolClass_MetaData), NewProp_PoolClass_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UPoolingObject_Statics::NewProp_poolSize = { "poolSize", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPoolingObject, poolSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_poolSize_MetaData), NewProp_poolSize_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UPoolingObject_Statics::NewProp_pooledObjectLifeSpawn = { "pooledObjectLifeSpawn", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UPoolingObject, pooledObjectLifeSpawn), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_pooledObjectLifeSpawn_MetaData), NewProp_pooledObjectLifeSpawn_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UPoolingObject_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPoolingObject_Statics::NewProp_PoolClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPoolingObject_Statics::NewProp_poolSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UPoolingObject_Statics::NewProp_pooledObjectLifeSpawn,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPoolingObject_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UPoolingObject_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_FPSWarcos,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPoolingObject_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UPoolingObject_Statics::ClassParams = {
	&UPoolingObject::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UPoolingObject_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UPoolingObject_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPoolingObject_Statics::Class_MetaDataParams), Z_Construct_UClass_UPoolingObject_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UPoolingObject()
{
	if (!Z_Registration_Info_UClass_UPoolingObject.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UPoolingObject.OuterSingleton, Z_Construct_UClass_UPoolingObject_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UPoolingObject.OuterSingleton;
}
template<> FPSWARCOS_API UClass* StaticClass<UPoolingObject>()
{
	return UPoolingObject::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UPoolingObject);
UPoolingObject::~UPoolingObject() {}
// End Class UPoolingObject

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UPoolingObject, UPoolingObject::StaticClass, TEXT("UPoolingObject"), &Z_Registration_Info_UClass_UPoolingObject, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UPoolingObject), 2199674516U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_2300112405(TEXT("/Script/FPSWarcos"),
	Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
