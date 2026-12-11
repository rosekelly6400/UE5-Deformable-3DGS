// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GuassianSplatBPLibrary.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeGuassianSplatBPLibrary() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector3f(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USkeletalMeshComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Deformable3DGS(ETypeConstructPhase);
DEFORMABLE3DGS_API UClass* Z_Construct_UClass_UGuassianSplatBPLibrary(ETypeConstructPhase);
DEFORMABLE3DGS_API UScriptStruct* Z_Construct_UScriptStruct_FIntTArrayForTMap(ETypeConstructPhase);
DEFORMABLE3DGS_API UClass* Z_Construct_UClass_UGuassianSplatBPLibrary(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FIntTArrayForTMap *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FIntTArrayForTMap_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FIntTArrayForTMap>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FIntTArrayForTMap); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/GuassianSplatBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VertIndices_MetaData[] = {
		{ "ModuleRelativePath", "Public/GuassianSplatBPLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FIntTArrayForTMap constinit property declarations *****************
	static const UECodeGen_Private::FIntPropertyParams NewProp_VertIndices_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_VertIndices;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FIntTArrayForTMap constinit property declarations *******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FIntTArrayForTMap>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FIntTArrayForTMap Property Definitions ****************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_VertIndices_Inner = { "VertIndices", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_VertIndices = { "VertIndices", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FIntTArrayForTMap, VertIndices), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VertIndices_MetaData), NewProp_VertIndices_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VertIndices_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VertIndices,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FIntTArrayForTMap Property Definitions ******************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Deformable3DGS,
	nullptr,
	&NewStructOps,
	"IntTArrayForTMap",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FIntTArrayForTMap>(),
	alignof(FIntTArrayForTMap),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FIntTArrayForTMap;
UScriptStruct* Z_Construct_UScriptStruct_FIntTArrayForTMap(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FIntTArrayForTMap.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FIntTArrayForTMap.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FIntTArrayForTMap, (UObject*)Z_Construct_UPackage__Script_Deformable3DGS(ETypeConstructPhase::Outer), TEXT("IntTArrayForTMap"));
		}
		return Z_Registration_Info_UScriptStruct_FIntTArrayForTMap.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FIntTArrayForTMap.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FIntTArrayForTMap.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FIntTArrayForTMap.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FIntTArrayForTMap ***************************************************

// ********** Begin Class UGuassianSplatBPLibrary Function CreateNiagaraVertexArrays ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateNiagaraVertexArrays_Statics
struct UHT_STATICS
{
	struct GuassianSplatBPLibrary_eventCreateNiagaraVertexArrays_Parms
	{
		TArray<float> GaussianDataInput;
		TArray<FVector3f> TetVerts;
		TMap<int32,FIntTArrayForTMap> GaussianIndexToTetVertIndices;
		TArray<FVector3f> VoxelVerts;
		TMap<int32,FIntTArrayForTMap> TetVertIndexToVoxelVertex;
		TArray<FVector3f> MovedVoxelVerts;
		TArray<int32> GaussianIndexToTetrahedronVerts;
		TArray<int32> GaussianIndexToVoxelVerts;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Deformable3DGS" },
		{ "ModuleRelativePath", "Public/GuassianSplatBPLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateNiagaraVertexArrays constinit property declarations *************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_GaussianDataInput_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_GaussianDataInput;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TetVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TetVerts;
	static const UECodeGen_Private::FStructPropertyParams NewProp_GaussianIndexToTetVertIndices_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GaussianIndexToTetVertIndices_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_GaussianIndexToTetVertIndices;
	static const UECodeGen_Private::FStructPropertyParams NewProp_VoxelVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_VoxelVerts;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TetVertIndexToVoxelVertex_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TetVertIndexToVoxelVertex_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_TetVertIndexToVoxelVertex;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MovedVoxelVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_MovedVoxelVerts;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GaussianIndexToTetrahedronVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_GaussianIndexToTetrahedronVerts;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GaussianIndexToVoxelVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_GaussianIndexToVoxelVerts;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateNiagaraVertexArrays constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateNiagaraVertexArrays Property Definitions ************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_GaussianDataInput_Inner = { "GaussianDataInput", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_GaussianDataInput = { "GaussianDataInput", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateNiagaraVertexArrays_Parms, GaussianDataInput), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TetVerts_Inner = { "TetVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TetVerts = { "TetVerts", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateNiagaraVertexArrays_Parms, TetVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_ValueProp = { "GaussianIndexToTetVertIndices", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FIntTArrayForTMap, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_Key_KeyProp = { "GaussianIndexToTetVertIndices_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetVertIndices = { "GaussianIndexToTetVertIndices", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateNiagaraVertexArrays_Parms, GaussianIndexToTetVertIndices), EMapPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_VoxelVerts_Inner = { "VoxelVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_VoxelVerts = { "VoxelVerts", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateNiagaraVertexArrays_Parms, VoxelVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_ValueProp = { "TetVertIndexToVoxelVertex", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FIntTArrayForTMap, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_Key_KeyProp = { "TetVertIndexToVoxelVertex_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_TetVertIndexToVoxelVertex = { "TetVertIndexToVoxelVertex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateNiagaraVertexArrays_Parms, TetVertIndexToVoxelVertex), EMapPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_MovedVoxelVerts_Inner = { "MovedVoxelVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_MovedVoxelVerts = { "MovedVoxelVerts", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateNiagaraVertexArrays_Parms, MovedVoxelVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetrahedronVerts_Inner = { "GaussianIndexToTetrahedronVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetrahedronVerts = { "GaussianIndexToTetrahedronVerts", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateNiagaraVertexArrays_Parms, GaussianIndexToTetrahedronVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GaussianIndexToVoxelVerts_Inner = { "GaussianIndexToVoxelVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_GaussianIndexToVoxelVerts = { "GaussianIndexToVoxelVerts", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateNiagaraVertexArrays_Parms, GaussianIndexToVoxelVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianDataInput_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianDataInput,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVerts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetVertIndices,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelVerts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVertIndexToVoxelVertex,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MovedVoxelVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MovedVoxelVerts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetrahedronVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetrahedronVerts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToVoxelVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToVoxelVerts,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CreateNiagaraVertexArrays Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UGuassianSplatBPLibrary, nullptr, "CreateNiagaraVertexArrays", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::GuassianSplatBPLibrary_eventCreateNiagaraVertexArrays_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04442401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::GuassianSplatBPLibrary_eventCreateNiagaraVertexArrays_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateNiagaraVertexArrays(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UGuassianSplatBPLibrary::execCreateNiagaraVertexArrays)
{
	P_GET_TARRAY(float,Z_Param_GaussianDataInput);
	P_GET_TARRAY(FVector3f,Z_Param_TetVerts);
	P_GET_TMAP(int32,FIntTArrayForTMap,Z_Param_GaussianIndexToTetVertIndices);
	P_GET_TARRAY(FVector3f,Z_Param_VoxelVerts);
	P_GET_TMAP(int32,FIntTArrayForTMap,Z_Param_TetVertIndexToVoxelVertex);
	P_GET_TARRAY(FVector3f,Z_Param_MovedVoxelVerts);
	P_GET_TARRAY_REF(int32,Z_Param_Out_GaussianIndexToTetrahedronVerts);
	P_GET_TARRAY_REF(int32,Z_Param_Out_GaussianIndexToVoxelVerts);
	P_FINISH;
	P_NATIVE_BEGIN;
	UGuassianSplatBPLibrary::CreateNiagaraVertexArrays(Z_Param_GaussianDataInput,Z_Param_TetVerts,Z_Param_GaussianIndexToTetVertIndices,Z_Param_VoxelVerts,Z_Param_TetVertIndexToVoxelVertex,Z_Param_MovedVoxelVerts,Z_Param_Out_GaussianIndexToTetrahedronVerts,Z_Param_Out_GaussianIndexToVoxelVerts);
	P_NATIVE_END;
}
// ********** End Class UGuassianSplatBPLibrary Function CreateNiagaraVertexArrays *****************

// ********** Begin Class UGuassianSplatBPLibrary Function CreateTetrahedronAndVoxelVerts **********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateTetrahedronAndVoxelVerts_Statics
struct UHT_STATICS
{
	struct GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVerts_Parms
	{
		FString FilePath;
		TArray<FVector3f> TetVerts;
		TArray<int32> TetIndices;
		TArray<FVector3f> VoxelVerts;
		TArray<int32> VoxelIndices;
		TMap<int32,FIntTArrayForTMap> GaussianIndexToTetVertIndices;
		TMap<int32,FIntTArrayForTMap> TetVertIndexToVoxelVertex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Deformable3DGS" },
		{ "ModuleRelativePath", "Public/GuassianSplatBPLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateTetrahedronAndVoxelVerts constinit property declarations ********
	static const UECodeGen_Private::FStrPropertyParams NewProp_FilePath;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TetVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TetVerts;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TetIndices_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TetIndices;
	static const UECodeGen_Private::FStructPropertyParams NewProp_VoxelVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_VoxelVerts;
	static const UECodeGen_Private::FIntPropertyParams NewProp_VoxelIndices_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_VoxelIndices;
	static const UECodeGen_Private::FStructPropertyParams NewProp_GaussianIndexToTetVertIndices_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GaussianIndexToTetVertIndices_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_GaussianIndexToTetVertIndices;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TetVertIndexToVoxelVertex_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TetVertIndexToVoxelVertex_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_TetVertIndexToVoxelVertex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateTetrahedronAndVoxelVerts constinit property declarations **********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateTetrahedronAndVoxelVerts Property Definitions *******************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FilePath = { "FilePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVerts_Parms, FilePath), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TetVerts_Inner = { "TetVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TetVerts = { "TetVerts", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVerts_Parms, TetVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_TetIndices_Inner = { "TetIndices", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TetIndices = { "TetIndices", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVerts_Parms, TetIndices), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_VoxelVerts_Inner = { "VoxelVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_VoxelVerts = { "VoxelVerts", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVerts_Parms, VoxelVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_VoxelIndices_Inner = { "VoxelIndices", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_VoxelIndices = { "VoxelIndices", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVerts_Parms, VoxelIndices), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_ValueProp = { "GaussianIndexToTetVertIndices", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FIntTArrayForTMap, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_Key_KeyProp = { "GaussianIndexToTetVertIndices_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetVertIndices = { "GaussianIndexToTetVertIndices", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVerts_Parms, GaussianIndexToTetVertIndices), EMapPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_ValueProp = { "TetVertIndexToVoxelVertex", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FIntTArrayForTMap, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_Key_KeyProp = { "TetVertIndexToVoxelVertex_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_TetVertIndexToVoxelVertex = { "TetVertIndexToVoxelVertex", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVerts_Parms, TetVertIndexToVoxelVertex), EMapPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FilePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVerts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetIndices_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetIndices,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelVerts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelIndices_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelIndices,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetVertIndices,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVertIndexToVoxelVertex,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CreateTetrahedronAndVoxelVerts Property Definitions *********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UGuassianSplatBPLibrary, nullptr, "CreateTetrahedronAndVoxelVerts", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVerts_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04442401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVerts_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateTetrahedronAndVoxelVerts(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UGuassianSplatBPLibrary::execCreateTetrahedronAndVoxelVerts)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_FilePath);
	P_GET_TARRAY_REF(FVector3f,Z_Param_Out_TetVerts);
	P_GET_TARRAY_REF(int32,Z_Param_Out_TetIndices);
	P_GET_TARRAY_REF(FVector3f,Z_Param_Out_VoxelVerts);
	P_GET_TARRAY_REF(int32,Z_Param_Out_VoxelIndices);
	P_GET_TMAP_REF(int32,FIntTArrayForTMap,Z_Param_Out_GaussianIndexToTetVertIndices);
	P_GET_TMAP_REF(int32,FIntTArrayForTMap,Z_Param_Out_TetVertIndexToVoxelVertex);
	P_FINISH;
	P_NATIVE_BEGIN;
	UGuassianSplatBPLibrary::CreateTetrahedronAndVoxelVerts(Z_Param_FilePath,Z_Param_Out_TetVerts,Z_Param_Out_TetIndices,Z_Param_Out_VoxelVerts,Z_Param_Out_VoxelIndices,Z_Param_Out_GaussianIndexToTetVertIndices,Z_Param_Out_TetVertIndexToVoxelVertex);
	P_NATIVE_END;
}
// ********** End Class UGuassianSplatBPLibrary Function CreateTetrahedronAndVoxelVerts ************

// ********** Begin Class UGuassianSplatBPLibrary Function CreateTetrahedronAndVoxelVertsWithNiagaraArrays 
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateTetrahedronAndVoxelVertsWithNiagaraArrays_Statics
struct UHT_STATICS
{
	struct GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms
	{
		FString FilePath;
		TArray<FVector3f> TetVerts;
		TArray<int32> TetIndices;
		TArray<FVector3f> VoxelVerts;
		TArray<int32> VoxelIndices;
		TMap<int32,FIntTArrayForTMap> GaussianIndexToTetVertIndices;
		TMap<int32,FIntTArrayForTMap> TetVertIndexToVoxelVertex;
		TArray<int32> GaussianIndexToTetrahedronVerts;
		TArray<int32> GaussianIndexToVoxelVerts;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Deformable3DGS" },
		{ "ModuleRelativePath", "Public/GuassianSplatBPLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateTetrahedronAndVoxelVertsWithNiagaraArrays constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_FilePath;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TetVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TetVerts;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TetIndices_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TetIndices;
	static const UECodeGen_Private::FStructPropertyParams NewProp_VoxelVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_VoxelVerts;
	static const UECodeGen_Private::FIntPropertyParams NewProp_VoxelIndices_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_VoxelIndices;
	static const UECodeGen_Private::FStructPropertyParams NewProp_GaussianIndexToTetVertIndices_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GaussianIndexToTetVertIndices_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_GaussianIndexToTetVertIndices;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TetVertIndexToVoxelVertex_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TetVertIndexToVoxelVertex_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_TetVertIndexToVoxelVertex;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GaussianIndexToTetrahedronVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_GaussianIndexToTetrahedronVerts;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GaussianIndexToVoxelVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_GaussianIndexToVoxelVerts;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateTetrahedronAndVoxelVertsWithNiagaraArrays constinit property declarations 
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateTetrahedronAndVoxelVertsWithNiagaraArrays Property Definitions **
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FilePath = { "FilePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms, FilePath), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TetVerts_Inner = { "TetVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TetVerts = { "TetVerts", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms, TetVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_TetIndices_Inner = { "TetIndices", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TetIndices = { "TetIndices", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms, TetIndices), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_VoxelVerts_Inner = { "VoxelVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_VoxelVerts = { "VoxelVerts", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms, VoxelVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_VoxelIndices_Inner = { "VoxelIndices", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_VoxelIndices = { "VoxelIndices", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms, VoxelIndices), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_ValueProp = { "GaussianIndexToTetVertIndices", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FIntTArrayForTMap, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_Key_KeyProp = { "GaussianIndexToTetVertIndices_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetVertIndices = { "GaussianIndexToTetVertIndices", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms, GaussianIndexToTetVertIndices), EMapPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_ValueProp = { "TetVertIndexToVoxelVertex", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FIntTArrayForTMap, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_Key_KeyProp = { "TetVertIndexToVoxelVertex_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_TetVertIndexToVoxelVertex = { "TetVertIndexToVoxelVertex", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms, TetVertIndexToVoxelVertex), EMapPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // a583d289750f1f302dec3068d76fcd70eb201655
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetrahedronVerts_Inner = { "GaussianIndexToTetrahedronVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_GaussianIndexToTetrahedronVerts = { "GaussianIndexToTetrahedronVerts", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms, GaussianIndexToTetrahedronVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GaussianIndexToVoxelVerts_Inner = { "GaussianIndexToVoxelVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_GaussianIndexToVoxelVerts = { "GaussianIndexToVoxelVerts", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms, GaussianIndexToVoxelVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FilePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVerts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetIndices_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetIndices,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelVerts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelIndices_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelIndices,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetVertIndices_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetVertIndices,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVertIndexToVoxelVertex_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TetVertIndexToVoxelVertex,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetrahedronVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToTetrahedronVerts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToVoxelVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GaussianIndexToVoxelVerts,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CreateTetrahedronAndVoxelVertsWithNiagaraArrays Property Definitions ****
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UGuassianSplatBPLibrary, nullptr, "CreateTetrahedronAndVoxelVertsWithNiagaraArrays", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04442401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::GuassianSplatBPLibrary_eventCreateTetrahedronAndVoxelVertsWithNiagaraArrays_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateTetrahedronAndVoxelVertsWithNiagaraArrays(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UGuassianSplatBPLibrary::execCreateTetrahedronAndVoxelVertsWithNiagaraArrays)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_FilePath);
	P_GET_TARRAY_REF(FVector3f,Z_Param_Out_TetVerts);
	P_GET_TARRAY_REF(int32,Z_Param_Out_TetIndices);
	P_GET_TARRAY_REF(FVector3f,Z_Param_Out_VoxelVerts);
	P_GET_TARRAY_REF(int32,Z_Param_Out_VoxelIndices);
	P_GET_TMAP_REF(int32,FIntTArrayForTMap,Z_Param_Out_GaussianIndexToTetVertIndices);
	P_GET_TMAP_REF(int32,FIntTArrayForTMap,Z_Param_Out_TetVertIndexToVoxelVertex);
	P_GET_TARRAY_REF(int32,Z_Param_Out_GaussianIndexToTetrahedronVerts);
	P_GET_TARRAY_REF(int32,Z_Param_Out_GaussianIndexToVoxelVerts);
	P_FINISH;
	P_NATIVE_BEGIN;
	UGuassianSplatBPLibrary::CreateTetrahedronAndVoxelVertsWithNiagaraArrays(Z_Param_FilePath,Z_Param_Out_TetVerts,Z_Param_Out_TetIndices,Z_Param_Out_VoxelVerts,Z_Param_Out_VoxelIndices,Z_Param_Out_GaussianIndexToTetVertIndices,Z_Param_Out_TetVertIndexToVoxelVertex,Z_Param_Out_GaussianIndexToTetrahedronVerts,Z_Param_Out_GaussianIndexToVoxelVerts);
	P_NATIVE_END;
}
// ********** End Class UGuassianSplatBPLibrary Function CreateTetrahedronAndVoxelVertsWithNiagaraArrays 

// ********** Begin Class UGuassianSplatBPLibrary Function CreateVoxelVertIndexToSkeletalVertIndex *
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateVoxelVertIndexToSkeletalVertIndex_Statics
struct UHT_STATICS
{
	struct GuassianSplatBPLibrary_eventCreateVoxelVertIndexToSkeletalVertIndex_Parms
	{
		TArray<FVector3f> VoxelVerts;
		TArray<FVector3f> SkeletalMeshVerts;
		TArray<int32> VoxelVertIndexToSkeletalMeshVertIndex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Deformable3DGS" },
		{ "ModuleRelativePath", "Public/GuassianSplatBPLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateVoxelVertIndexToSkeletalVertIndex constinit property declarations 
	static const UECodeGen_Private::FStructPropertyParams NewProp_VoxelVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_VoxelVerts;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SkeletalMeshVerts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SkeletalMeshVerts;
	static const UECodeGen_Private::FIntPropertyParams NewProp_VoxelVertIndexToSkeletalMeshVertIndex_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_VoxelVertIndexToSkeletalMeshVertIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateVoxelVertIndexToSkeletalVertIndex constinit property declarations *
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateVoxelVertIndexToSkeletalVertIndex Property Definitions **********
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_VoxelVerts_Inner = { "VoxelVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_VoxelVerts = { "VoxelVerts", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateVoxelVertIndexToSkeletalVertIndex_Parms, VoxelVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_SkeletalMeshVerts_Inner = { "SkeletalMeshVerts", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_SkeletalMeshVerts = { "SkeletalMeshVerts", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateVoxelVertIndexToSkeletalVertIndex_Parms, SkeletalMeshVerts), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_VoxelVertIndexToSkeletalMeshVertIndex_Inner = { "VoxelVertIndexToSkeletalMeshVertIndex", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_VoxelVertIndexToSkeletalMeshVertIndex = { "VoxelVertIndexToSkeletalMeshVertIndex", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventCreateVoxelVertIndexToSkeletalVertIndex_Parms, VoxelVertIndexToSkeletalMeshVertIndex), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelVerts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SkeletalMeshVerts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SkeletalMeshVerts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelVertIndexToSkeletalMeshVertIndex_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VoxelVertIndexToSkeletalMeshVertIndex,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function CreateVoxelVertIndexToSkeletalVertIndex Property Definitions ************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UGuassianSplatBPLibrary, nullptr, "CreateVoxelVertIndexToSkeletalVertIndex", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::GuassianSplatBPLibrary_eventCreateVoxelVertIndexToSkeletalVertIndex_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04442401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::GuassianSplatBPLibrary_eventCreateVoxelVertIndexToSkeletalVertIndex_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateVoxelVertIndexToSkeletalVertIndex(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UGuassianSplatBPLibrary::execCreateVoxelVertIndexToSkeletalVertIndex)
{
	P_GET_TARRAY(FVector3f,Z_Param_VoxelVerts);
	P_GET_TARRAY(FVector3f,Z_Param_SkeletalMeshVerts);
	P_GET_TARRAY_REF(int32,Z_Param_Out_VoxelVertIndexToSkeletalMeshVertIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	UGuassianSplatBPLibrary::CreateVoxelVertIndexToSkeletalVertIndex(Z_Param_VoxelVerts,Z_Param_SkeletalMeshVerts,Z_Param_Out_VoxelVertIndexToSkeletalMeshVertIndex);
	P_NATIVE_END;
}
// ********** End Class UGuassianSplatBPLibrary Function CreateVoxelVertIndexToSkeletalVertIndex ***

// ********** Begin Class UGuassianSplatBPLibrary Function GetNumGaussians *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UGuassianSplatBPLibrary_GetNumGaussians_Statics
struct UHT_STATICS
{
	struct GuassianSplatBPLibrary_eventGetNumGaussians_Parms
	{
		FString FilePath;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Deformable3DGS" },
		{ "ModuleRelativePath", "Public/GuassianSplatBPLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetNumGaussians constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_FilePath;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetNumGaussians constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetNumGaussians Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FilePath = { "FilePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventGetNumGaussians_Parms, FilePath), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventGetNumGaussians_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FilePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetNumGaussians Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UGuassianSplatBPLibrary, nullptr, "GetNumGaussians", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::GuassianSplatBPLibrary_eventGetNumGaussians_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04042401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::GuassianSplatBPLibrary_eventGetNumGaussians_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGuassianSplatBPLibrary_GetNumGaussians(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UGuassianSplatBPLibrary::execGetNumGaussians)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_FilePath);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UGuassianSplatBPLibrary::GetNumGaussians(Z_Param_FilePath);
	P_NATIVE_END;
}
// ********** End Class UGuassianSplatBPLibrary Function GetNumGaussians ***************************

// ********** Begin Class UGuassianSplatBPLibrary Function GetPositionArray ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UGuassianSplatBPLibrary_GetPositionArray_Statics
struct UHT_STATICS
{
	struct GuassianSplatBPLibrary_eventGetPositionArray_Parms
	{
		FString FilePath;
		TArray<float> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Deformable3DGS" },
		{ "ModuleRelativePath", "Public/GuassianSplatBPLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPositionArray constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_FilePath;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPositionArray constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPositionArray Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FilePath = { "FilePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventGetPositionArray_Parms, FilePath), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventGetPositionArray_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FilePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetPositionArray Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UGuassianSplatBPLibrary, nullptr, "GetPositionArray", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::GuassianSplatBPLibrary_eventGetPositionArray_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04042401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::GuassianSplatBPLibrary_eventGetPositionArray_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGuassianSplatBPLibrary_GetPositionArray(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UGuassianSplatBPLibrary::execGetPositionArray)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_FilePath);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<float>*)Z_Param__Result=UGuassianSplatBPLibrary::GetPositionArray(Z_Param_FilePath);
	P_NATIVE_END;
}
// ********** End Class UGuassianSplatBPLibrary Function GetPositionArray **************************

// ********** Begin Class UGuassianSplatBPLibrary Function GetSkeletonMeshVertices *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UGuassianSplatBPLibrary_GetSkeletonMeshVertices_Statics
struct UHT_STATICS
{
	struct GuassianSplatBPLibrary_eventGetSkeletonMeshVertices_Parms
	{
		USkeletalMeshComponent* SkeletalMesh;
		bool IsMappingPass;
		TArray<FVector3f> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Deformable3DGS" },
		{ "ModuleRelativePath", "Public/GuassianSplatBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SkeletalMesh_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSkeletonMeshVertices constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SkeletalMesh;
	static void NewProp_IsMappingPass_SetBit(void* Obj)
	{
		((GuassianSplatBPLibrary_eventGetSkeletonMeshVertices_Parms*)Obj)->IsMappingPass = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_IsMappingPass;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSkeletonMeshVertices constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSkeletonMeshVertices Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SkeletalMesh = { "SkeletalMesh", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventGetSkeletonMeshVertices_Parms, SkeletalMesh), Z_Construct_UClass_USkeletalMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SkeletalMesh_MetaData), NewProp_SkeletalMesh_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_IsMappingPass = { "IsMappingPass", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(GuassianSplatBPLibrary_eventGetSkeletonMeshVertices_Parms), &UHT_STATICS::NewProp_IsMappingPass_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventGetSkeletonMeshVertices_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SkeletalMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IsMappingPass,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetSkeletonMeshVertices Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UGuassianSplatBPLibrary, nullptr, "GetSkeletonMeshVertices", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::GuassianSplatBPLibrary_eventGetSkeletonMeshVertices_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04042401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::GuassianSplatBPLibrary_eventGetSkeletonMeshVertices_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGuassianSplatBPLibrary_GetSkeletonMeshVertices(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UGuassianSplatBPLibrary::execGetSkeletonMeshVertices)
{
	P_GET_OBJECT(USkeletalMeshComponent,Z_Param_SkeletalMesh);
	P_GET_UBOOL(Z_Param_IsMappingPass);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FVector3f>*)Z_Param__Result=UGuassianSplatBPLibrary::GetSkeletonMeshVertices(Z_Param_SkeletalMesh,Z_Param_IsMappingPass);
	P_NATIVE_END;
}
// ********** End Class UGuassianSplatBPLibrary Function GetSkeletonMeshVertices *******************

// ********** Begin Class UGuassianSplatBPLibrary Function MakeTriangleIndicesArray ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UGuassianSplatBPLibrary_MakeTriangleIndicesArray_Statics
struct UHT_STATICS
{
	struct GuassianSplatBPLibrary_eventMakeTriangleIndicesArray_Parms
	{
		int32 NumVertices;
		TArray<int32> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Deformable3DGS" },
		{ "ModuleRelativePath", "Public/GuassianSplatBPLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function MakeTriangleIndicesArray constinit property declarations **************
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumVertices;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function MakeTriangleIndicesArray constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function MakeTriangleIndicesArray Property Definitions *************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NumVertices = { "NumVertices", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventMakeTriangleIndicesArray_Parms, NumVertices), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(GuassianSplatBPLibrary_eventMakeTriangleIndicesArray_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NumVertices,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function MakeTriangleIndicesArray Property Definitions ***************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UGuassianSplatBPLibrary, nullptr, "MakeTriangleIndicesArray", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::GuassianSplatBPLibrary_eventMakeTriangleIndicesArray_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04042401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::GuassianSplatBPLibrary_eventMakeTriangleIndicesArray_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGuassianSplatBPLibrary_MakeTriangleIndicesArray(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UGuassianSplatBPLibrary::execMakeTriangleIndicesArray)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_NumVertices);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<int32>*)Z_Param__Result=UGuassianSplatBPLibrary::MakeTriangleIndicesArray(Z_Param_NumVertices);
	P_NATIVE_END;
}
// ********** End Class UGuassianSplatBPLibrary Function MakeTriangleIndicesArray ******************

// ********** Begin Class UGuassianSplatBPLibrary **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UGuassianSplatBPLibrary_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/**\n *\n */" },
		{ "IncludePath", "GuassianSplatBPLibrary.h" },
		{ "ModuleRelativePath", "Public/GuassianSplatBPLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UGuassianSplatBPLibrary constinit property declarations ******************
// ********** End Class UGuassianSplatBPLibrary constinit property declarations ********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CreateNiagaraVertexArrays"), .Pointer = &UGuassianSplatBPLibrary::execCreateNiagaraVertexArrays },
		{ .NameUTF8 = UTF8TEXT("CreateTetrahedronAndVoxelVerts"), .Pointer = &UGuassianSplatBPLibrary::execCreateTetrahedronAndVoxelVerts },
		{ .NameUTF8 = UTF8TEXT("CreateTetrahedronAndVoxelVertsWithNiagaraArrays"), .Pointer = &UGuassianSplatBPLibrary::execCreateTetrahedronAndVoxelVertsWithNiagaraArrays },
		{ .NameUTF8 = UTF8TEXT("CreateVoxelVertIndexToSkeletalVertIndex"), .Pointer = &UGuassianSplatBPLibrary::execCreateVoxelVertIndexToSkeletalVertIndex },
		{ .NameUTF8 = UTF8TEXT("GetNumGaussians"), .Pointer = &UGuassianSplatBPLibrary::execGetNumGaussians },
		{ .NameUTF8 = UTF8TEXT("GetPositionArray"), .Pointer = &UGuassianSplatBPLibrary::execGetPositionArray },
		{ .NameUTF8 = UTF8TEXT("GetSkeletonMeshVertices"), .Pointer = &UGuassianSplatBPLibrary::execGetSkeletonMeshVertices },
		{ .NameUTF8 = UTF8TEXT("MakeTriangleIndicesArray"), .Pointer = &UGuassianSplatBPLibrary::execMakeTriangleIndicesArray },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateNiagaraVertexArrays, "CreateNiagaraVertexArrays" }, // ae6ee3575b8f2add2032010a338540aad19d67a2
		{ &Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateTetrahedronAndVoxelVerts, "CreateTetrahedronAndVoxelVerts" }, // 001d3b48431f6f20c875496e3fd1c1b44d113950
		{ &Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateTetrahedronAndVoxelVertsWithNiagaraArrays, "CreateTetrahedronAndVoxelVertsWithNiagaraArrays" }, // e8814daebefbc281605776690408bf0c65a13887
		{ &Z_Construct_UFunction_UGuassianSplatBPLibrary_CreateVoxelVertIndexToSkeletalVertIndex, "CreateVoxelVertIndexToSkeletalVertIndex" }, // eea9c8a1588b2fa7d6df3633b027ac4535b737b6
		{ &Z_Construct_UFunction_UGuassianSplatBPLibrary_GetNumGaussians, "GetNumGaussians" }, // 8fa397065594dd74926ed3a49f6c23596b18af83
		{ &Z_Construct_UFunction_UGuassianSplatBPLibrary_GetPositionArray, "GetPositionArray" }, // 60268d88dc447a23d044b8d2160538e67578e198
		{ &Z_Construct_UFunction_UGuassianSplatBPLibrary_GetSkeletonMeshVertices, "GetSkeletonMeshVertices" }, // 1ad38d77efda8bd2d7bba8672c500788368e77c3
		{ &Z_Construct_UFunction_UGuassianSplatBPLibrary_MakeTriangleIndicesArray, "MakeTriangleIndicesArray" }, // f050424514af4d2455d88e33f37a6f0e1359e884
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGuassianSplatBPLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Deformable3DGS,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UGuassianSplatBPLibrary,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UGuassianSplatBPLibrary_StaticRegisterNativesUGuassianSplatBPLibrary()
{
	UClass* Class = UGuassianSplatBPLibrary::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UGuassianSplatBPLibrary;
UClass* Z_Construct_UClass_UGuassianSplatBPLibrary(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UGuassianSplatBPLibrary;
		if (!Z_Registration_Info_UClass_UGuassianSplatBPLibrary.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("GuassianSplatBPLibrary"),
				Z_Registration_Info_UClass_UGuassianSplatBPLibrary.InnerSingleton,
				UGuassianSplatBPLibrary_StaticRegisterNativesUGuassianSplatBPLibrary,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_UGuassianSplatBPLibrary.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UGuassianSplatBPLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGuassianSplatBPLibrary.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UGuassianSplatBPLibrary.OuterSingleton;
}
#undef UHT_STATICS
UGuassianSplatBPLibrary::UGuassianSplatBPLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UGuassianSplatBPLibrary);
UGuassianSplatBPLibrary::~UGuassianSplatBPLibrary() {}
// ********** End Class UGuassianSplatBPLibrary ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h__Script_Deformable3DGS_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FIntTArrayForTMap, Z_Construct_UScriptStruct_FIntTArrayForTMap_Statics::NewStructOps, TEXT("IntTArrayForTMap"),&Z_Registration_Info_UScriptStruct_FIntTArrayForTMap, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FIntTArrayForTMap), 2776879753U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UGuassianSplatBPLibrary, TEXT("UGuassianSplatBPLibrary"), &Z_Registration_Info_UClass_UGuassianSplatBPLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGuassianSplatBPLibrary), 2051364185U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_rosek_Documents_GitHub_UE5_Deformable_3DGS_Deformable3DGS_Deformable3DGS_HostProject_Plugins_Deformable3DGS_Source_Deformable3DGS_Public_GuassianSplatBPLibrary_h__Script_Deformable3DGS_38a5a52f6be836c15b720fcbdd2cc1ef0d5feab6{
	TEXT("/Script/Deformable3DGS"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
