// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GuassianSplatBPLibrary.generated.h"

USTRUCT(BlueprintType)
struct FIntTArrayForTMap {
	GENERATED_BODY()

	UPROPERTY()
	TArray<int> VertIndices;
};

/**
 *
 */
UCLASS()
class DEFORMABLE3DGS_API UGuassianSplatBPLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

	UFUNCTION(BlueprintCallable, Category = "Deformable3DGS")
	static TArray<float> GetPositionArray(FString FilePath);


	UFUNCTION(BlueprintCallable, Category = "Deformable3DGS")
	static void CreateTetrahedronAndVoxelVerts(FString FilePath, TArray<FVector3f>& TetVerts, TArray<int>& TetIndices, TArray<FVector3f>& VoxelVerts, TArray<int>& VoxelIndices, TMap< int, FIntTArrayForTMap>& GaussianIndexToTetVertIndices, TMap< int, FIntTArrayForTMap>& TetVertIndexToVoxelVertex);

	UFUNCTION(BlueprintCallable, Category = "Deformable3DGS")
	static void CreateTetrahedronAndVoxelVertsWithNiagaraArrays(FString FilePath, TArray<FVector3f>& TetVerts, TArray<int>& TetIndices, TArray<FVector3f>& VoxelVerts, TArray<int>& VoxelIndices, TMap< int, FIntTArrayForTMap>& GaussianIndexToTetVertIndices, TMap< int, FIntTArrayForTMap>& TetVertIndexToVoxelVertex, TArray<int>& GaussianIndexToTetrahedronVerts, TArray<int>& GaussianIndexToVoxelVerts);

	UFUNCTION(BlueprintCallable, Category = "Deformable3DGS")
	static void CreateNiagaraVertexArrays(TArray<float> GaussianDataInput, TArray<FVector3f> TetVerts, TMap< int, FIntTArrayForTMap> GaussianIndexToTetVertIndices, TArray<FVector3f> VoxelVerts, TMap< int, FIntTArrayForTMap> TetVertIndexToVoxelVertex, TArray<FVector3f> MovedVoxelVerts, TArray<int>& GaussianIndexToTetrahedronVerts, TArray<int>& GaussianIndexToVoxelVerts);

	UFUNCTION(BlueprintCallable, Category = "Deformable3DGS")
	static TArray<FVector3f> GetSkeletonMeshVertices(USkeletalMeshComponent* SkeletalMesh, bool IsMappingPass);

	UFUNCTION(BlueprintCallable, Category = "Deformable3DGS")
	static void CreateVoxelVertIndexToSkeletalVertIndex(TArray<FVector3f> VoxelVerts, TArray<FVector3f> SkeletalMeshVerts, TArray<int>& VoxelVertIndexToSkeletalMeshVertIndex);

	UFUNCTION(BlueprintCallable, Category = "Deformable3DGS")
	static TArray<int> MakeTriangleIndicesArray(int NumVertices);

	UFUNCTION(BlueprintCallable, Category = "Deformable3DGS")
	static float GetNumGaussians(FString FilePath);

};
