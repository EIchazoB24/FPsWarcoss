// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PoolingObject.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class APoolActor;
#ifdef FPSWARCOS_PoolingObject_generated_h
#error "PoolingObject.generated.h already included, missing '#pragma once' in PoolingObject.h"
#endif
#define FPSWARCOS_PoolingObject_generated_h

#define FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnPooledObjectDespawn); \
	DECLARE_FUNCTION(execSpawnPooledObject);


#define FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUPoolingObject(); \
	friend struct Z_Construct_UClass_UPoolingObject_Statics; \
public: \
	DECLARE_CLASS(UPoolingObject, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/FPSWarcos"), NO_API) \
	DECLARE_SERIALIZER(UPoolingObject)


#define FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_14_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UPoolingObject(UPoolingObject&&); \
	UPoolingObject(const UPoolingObject&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPoolingObject); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPoolingObject); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UPoolingObject) \
	NO_API virtual ~UPoolingObject();


#define FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_11_PROLOG
#define FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_14_INCLASS_NO_PURE_DECLS \
	FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> FPSWARCOS_API UClass* StaticClass<class UPoolingObject>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolingObject_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
