// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PoolActor.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class APoolActor;
#ifdef FPSWARCOS_PoolActor_generated_h
#error "PoolActor.generated.h already included, missing '#pragma once' in PoolActor.h"
#endif
#define FPSWARCOS_PoolActor_generated_h

#define FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolActor_h_9_DELEGATE \
FPSWARCOS_API void FOnPooledActorAdded_DelegateWrapper(const FMulticastScriptDelegate& OnPooledActorAdded, APoolActor* PoolActor);


#define FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolActor_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDeactivate);


#define FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolActor_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPoolActor(); \
	friend struct Z_Construct_UClass_APoolActor_Statics; \
public: \
	DECLARE_CLASS(APoolActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/FPSWarcos"), NO_API) \
	DECLARE_SERIALIZER(APoolActor)


#define FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolActor_h_14_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	APoolActor(APoolActor&&); \
	APoolActor(const APoolActor&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APoolActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APoolActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APoolActor) \
	NO_API virtual ~APoolActor();


#define FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolActor_h_11_PROLOG
#define FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolActor_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolActor_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolActor_h_14_INCLASS_NO_PURE_DECLS \
	FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolActor_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> FPSWARCOS_API UClass* StaticClass<class APoolActor>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_ALUMNOS_Desktop_fps_Source_FPSWarcos_PoolActor_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
