// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GuassianSplatBPLibrary.h"

#ifdef DEFORMABLE3DGS_GuassianSplatBPLibrary_generated_h
#error "GuassianSplatBPLibrary.generated.h already included, missing '#pragma once' in GuassianSplatBPLibrary.h"
#endif
#define DEFORMABLE3DGS_GuassianSplatBPLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class USkeletalMeshComponent;
struct FIntTArrayForTMap;

// ********** Begin ScriptStruct FIntTArrayForTMap *************************************************
struct Z_Construct_UScriptStruct_FIntTArrayForTMap_Statics;
DEFORMABLE3DGS_API UScriptStruct* Z_Construct_UScriptStruct_FIntTArrayForTMap(ETypeConstructPhase);

#define FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h_11_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FIntTArrayForTMap_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FIntTArrayForTMap(ETypeConstructPhase::Inner); }


struct FIntTArrayForTMap;
// ********** End ScriptStruct FIntTArrayForTMap ***************************************************

// ********** Begin Class UGuassianSplatBPLibrary **************************************************
#define FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetNumGaussians); \
	DECLARE_FUNCTION(execMakeTriangleIndicesArray); \
	DECLARE_FUNCTION(execCreateVoxelVertIndexToSkeletalVertIndex); \
	DECLARE_FUNCTION(execGetSkeletonMeshVertices); \
	DECLARE_FUNCTION(execCreateNiagaraVertexArrays); \
	DECLARE_FUNCTION(execCreateTetrahedronAndVoxelVertsWithNiagaraArrays); \
	DECLARE_FUNCTION(execCreateTetrahedronAndVoxelVerts); \
	DECLARE_FUNCTION(execGetPositionArray);


struct Z_Construct_UClass_UGuassianSplatBPLibrary_Statics;
DEFORMABLE3DGS_API UClass* Z_Construct_UClass_UGuassianSplatBPLibrary(ETypeConstructPhase);

#define FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h_23_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UGuassianSplatBPLibrary_Statics; \
	friend DEFORMABLE3DGS_API UClass* ::Z_Construct_UClass_UGuassianSplatBPLibrary(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UGuassianSplatBPLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Deformable3DGS"), Z_Construct_UClass_UGuassianSplatBPLibrary) \
	DECLARE_SERIALIZER(UGuassianSplatBPLibrary)


#define FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h_23_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGuassianSplatBPLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UGuassianSplatBPLibrary(UGuassianSplatBPLibrary&&) = delete; \
	UGuassianSplatBPLibrary(const UGuassianSplatBPLibrary&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGuassianSplatBPLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGuassianSplatBPLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGuassianSplatBPLibrary) \
	NO_API virtual ~UGuassianSplatBPLibrary();


#define FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h_20_PROLOG
#define FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h_23_INCLASS_NO_PURE_DECLS \
	FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UGuassianSplatBPLibrary;

// ********** End Class UGuassianSplatBPLibrary ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
