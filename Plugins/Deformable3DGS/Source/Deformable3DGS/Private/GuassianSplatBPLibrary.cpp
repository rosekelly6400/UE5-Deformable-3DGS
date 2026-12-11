
#include "GuassianSplatBPLibrary.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Rendering/SkeletalMeshRenderData.h"
#include "Engine/SkeletalMesh.h"
#include "SkeletalRenderPublic.h"
#include "Misc/FileHelper.h"
#include "HAL/PlatformFileManager.h"
#include "HAL/PlatformFile.h"
#include "Engine/Engine.h"
#include "Components/SkeletalMeshComponent.h"

#define MATH_CONST_E                2.71828
#define SPHERICAL_HARMONICS_COEF_0  0.28209
#define SPHERICAL_HARMONICS_COEF_1  0.488602

TArray<float> UGuassianSplatBPLibrary::GetPositionArray(FString FilePath)
{
    FString FileContents = "";
    TArray<float> Positions;

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    if (PlatformFile.FileExists(*FilePath))
    {
        FFileHelper::LoadFileToString(FileContents, *FilePath);

        int Rot1 = 3;
        int Rot2 = 4;
        int Rot3 = 5;
        int Rot4 = 6;

        int ScaleXIndex = 7;
        int ScaleYIndex = 8;
        int ScaleZIndex = 9;

        int32 OpacityIndex = 10;
        int32 ColorRIndex = 11;
        int32 ColorGIndex = 12;
        int32 ColorBIndex = 13;

        int32 SH_Rest_Start = 14;
        int32 SH_Rest_End = 22;
        int32 SH1_YR = 14;
        int32 SH1_YG = 15;
        int32 SH1_YB = 16;

        TArray<FString> PlyFileLines;
        FileContents.ParseIntoArray(PlyFileLines, TEXT("\n"), false);

        FString EndHeaderString = "end_header";
        bool bDataStart = false;
        int LineIndex = 0;
        for (FString CurrentLine : PlyFileLines)
        {
            if (CurrentLine.Len() > 0)
            {
                if (bDataStart)
                {
                    TArray<FString> DataPoints;
                    CurrentLine.ParseIntoArray(DataPoints, TEXT(" "), false);
                    int32 i = 0;
                    for (FString CurrentValueString : DataPoints)
                    {
                        if (i < 14)
                        {
                            if (CurrentValueString.IsNumeric())
                            {
                                float Value = FCString::Atof(*CurrentValueString);
                                if (i == ScaleXIndex || i == ScaleYIndex || i == ScaleZIndex)
                                {
                                    Value = FMath::Pow(MATH_CONST_E, Value);
                                }
                                else if (i == OpacityIndex)
                                {
                                    Value = 1.0f / (1.0f + FMath::Pow(MATH_CONST_E, -1.0f * Value));
                                }
                                else if (i == ColorRIndex || i == ColorGIndex || i == ColorBIndex)
                                {
                                    Value = SPHERICAL_HARMONICS_COEF_0 * Value;
                                }
                                else if (i >= SH_Rest_Start && i <= SH_Rest_End)
                                {
                                    Value = SPHERICAL_HARMONICS_COEF_1 * Value;
                                }
                                Positions.Add(Value);
                            }
                            else
                            {
                                Positions.Add(0.0f);
                            }
                        }
                        i++;
                    }
                }
                else
                {
                    int32 EndHeaderIndex = CurrentLine.Find(EndHeaderString);
                    if (EndHeaderIndex != -1)
                    {
                        bDataStart = true;
                    }
                }
            }
            LineIndex++;
        }
    }
    return Positions;
}


void UGuassianSplatBPLibrary::CreateTetrahedronAndVoxelVerts(FString FilePath, TArray<FVector3f>& TetVerts, TArray<int>& TetIndices, TArray<FVector3f>& VoxelVerts, TArray<int>& VoxelIndices, TMap< int, FIntTArrayForTMap>& GaussianIndexToTetVertIndices, TMap< int, FIntTArrayForTMap>& TetVertIndexToVoxelVertex)
{
    GaussianIndexToTetVertIndices.Empty();
    TetVertIndexToVoxelVertex.Empty();
    TMap< int, FIntTArrayForTMap> TempTetVertIndexToVoxelVertex;

    TetVerts = TArray<FVector3f>();
    TetIndices = TArray<int>();
    TetIndices = TArray<int>();
    VoxelVerts = TArray<FVector3f>();
    VoxelIndices = TArray<int>();

    // PARSE GAUSSIAN POINT POSITIONS FROM FILE
    FString FileContents = "";
    TArray<float> Positions;
    TArray<float> Scales;
    TArray<float> Rotations;

    TArray<FVector3f> Position_Vecs;
    TArray<FVector3f> Scale_Vecs;
    TArray<FRotator> Rotation_Quats;

    int Rot1 = 3;
    int Rot2 = 4;
    int Rot3 = 5;
    int Rot4 = 6;

    int ScaleXIndex = 7;
    int ScaleYIndex = 8;
    int ScaleZIndex = 9;

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    if (PlatformFile.FileExists(*FilePath))
    {
        FFileHelper::LoadFileToString(FileContents, *FilePath);

        TArray<FString> PlyFileLines;
        FileContents.ParseIntoArray(PlyFileLines, TEXT("\n"), false);

        FString EndHeaderString = "end_header";
        bool bDataStart = false;
        int LineIndex = 0;
        for (FString CurrentLine : PlyFileLines)
        {
            if (CurrentLine.Len() > 0)
            {
                if (bDataStart)
                {
                    TArray<FString> DataPoints;
                    CurrentLine.ParseIntoArray(DataPoints, TEXT(" "), false);
                    int32 i = 0;
                    for (FString CurrentValueString : DataPoints)
                    {
                        if (i < 10)
                        {
                            if (CurrentValueString.IsNumeric())
                            {
                                float Value = FCString::Atof(*CurrentValueString);
                                if (i < 3) {
                                    Positions.Add(Value);
                                }
                                else if (i == ScaleXIndex || i == ScaleYIndex || i == ScaleZIndex)
                                {
                                    Value = FMath::Pow(MATH_CONST_E, Value);
                                    Scales.Add(Value);
                                }
                                else if (i == Rot1 || i == Rot2 || i == Rot3 || i == Rot4)
                                {
                                    Rotations.Add(Value);
                                }
                            }
                            else
                            {
                                if (i < 3) {
                                    Positions.Add(0.0f);
                                }
                                else if (i == ScaleXIndex || i == ScaleYIndex || i == ScaleZIndex)
                                {
                                    Scales.Add(1.0);
                                }
                                else if (i == Rot1 || i == Rot2 || i == Rot3 || i == Rot4)
                                {
                                    Rotations.Add(0.0f);
                                }
                            }
                        }
                        i++;
                    }
                }
                else
                {
                    int32 EndHeaderIndex = CurrentLine.Find(EndHeaderString);
                    if (EndHeaderIndex != -1)
                    {
                        bDataStart = true;
                    }
                }
            }
            LineIndex++;
        }
    }

    FVector3f MaxCorner = FVector3f(Positions[0], Positions[1], Positions[2]);
    FVector3f MinCorner = FVector3f(Positions[0], Positions[1], Positions[2]);

    for (int i = 0; i + 2 < Positions.Num() && i + 2 < Scales.Num(); i += 3) {
        FVector3f NewVertex = FVector3f(Positions[i], Positions[i + 1], Positions[i + 2]) * 200.0f;
        // FIND MIN AND MAX BOUNDS FROM POINTS
        for (int j = 0; j < 3; j++) {
            MaxCorner[j] = FMath::Max(MaxCorner[j], NewVertex[j]);
            MinCorner[j] = FMath::Min(MinCorner[j], NewVertex[j]);
        }

        FVector3f NewPosition = FVector3f(Positions[i], Positions[i + 1], Positions[i + 2]) * 200.0f;
        FVector3f NewScale = FVector3f(Scales[i], Scales[i + 1], Scales[i + 2]) * 14.0f;

        Position_Vecs.Add(NewPosition);
        Scale_Vecs.Add(NewScale);
    }
    // convert rotation to quat
    for (int i = 0; i + 3 < Rotations.Num(); i += 4) {
        FQuat NewRot = FQuat(Rotations[i + 1], Rotations[i + 2], Rotations[i + 3], Rotations[i]);
        FRotator QuatRotator = NewRot.Rotator();
        Rotation_Quats.Add(QuatRotator);
    }

    // FIND MIN AND MAX FROM TET VERTS
    for (int i = 0; i < Position_Vecs.Num(); ++i) {
        FVector3f NewVertex = Position_Vecs[i];
        FVector3f CurrGaussScale = Scale_Vecs[i];
        FRotator QuatRotator = Rotation_Quats[i];

        float XScale = CurrGaussScale[0] * 30.0;
        float YScale = CurrGaussScale[1] * 30.0;
        float ZScale = CurrGaussScale[2] * 30.0;

        FVector3f Vertex1 = FVector3f(-1.0 * XScale / 2.0, 0.0, -1.0 * ZScale);          //bottom middle
        FVector3f Vertex2 = FVector3f(-1.0 * XScale / 2.0, YScale, ZScale / 2.0);       // top right
        FVector3f Vertex3 = FVector3f(-1.0 * XScale / 2.0, -1.0 * YScale, ZScale / 2.0); // top left
        FVector3f Vertex4 = FVector3f(XScale * 2.0, 0.0, 0.0);                      // fourth point (not in main triangle)
        //Rotate
        Vertex1 = FVector3f(QuatRotator.RotateVector(FVector(Vertex1)));
        Vertex2 = FVector3f(QuatRotator.RotateVector(FVector(Vertex2)));
        Vertex3 = FVector3f(QuatRotator.RotateVector(FVector(Vertex3)));
        Vertex4 = FVector3f(QuatRotator.RotateVector(FVector(Vertex4)));

        // Finally Translate
        Vertex1 += NewVertex;
        Vertex2 += NewVertex;
        Vertex3 += NewVertex;
        Vertex4 += NewVertex;

        TArray<FVector3f> TetVertices = { Vertex1, Vertex2, Vertex3, Vertex4 };
        for (FVector3f CurTetVert : TetVertices) {
            for (int j = 0; j < 3; j++) {
                MaxCorner[j] = FMath::Max(MaxCorner[j], CurTetVert[j]);
                MinCorner[j] = FMath::Min(MinCorner[j], CurTetVert[j]);
            }
        }
    }

    // MAKING BOUNDING BOX BIGGER TO TEST IF VOXELIZATION WORKS
    MaxCorner = MaxCorner + FVector3f(100.0f, 100.0f, 100.0f);
    MinCorner = MinCorner - FVector3f(100.0f, 100.0f, 100.0f);


    // VOXEL GRID THE SIZE OF BOUNDING BOX
    // STORE NEAREST GAUSSIAN DISTANCE FOR EACH CORNER
    float VoxelSize = 1.0f;
    TArray<float> DistanceToNearestPointPerCorner;
    //TMap< FVector3f, float> NearestGaussianDistance;
    int totalIndex = 0;

    int numVoxelsX = int((MaxCorner[0] - MinCorner[0])) / int(VoxelSize);
    int numVoxelsY = int((MaxCorner[1] - MinCorner[1])) / int(VoxelSize);
    int numVoxelsZ = int((MaxCorner[2] - MinCorner[2])) / int(VoxelSize);
    TArray<bool> BlockWithinCloud;
    TMap< int, int> VoxelCornerToIndex;  // map voxel vertex index to its index in vertices array
    BlockWithinCloud.SetNum(numVoxelsX * numVoxelsY * numVoxelsZ);

    auto ConvertToVoxelIndex = [numVoxelsZ, numVoxelsY](int x, int y, int z) -> int {
        // HARDCODED DISTANCE TO INDICATE CORNER "INSIDE" OR "OUTSIDE" OF 3DGS
        return z + y * numVoxelsZ + x * numVoxelsY * numVoxelsZ;
        };

    auto TetrahedronVolume = [](FVector3f a, FVector3f b, FVector3f c, FVector3f d) -> float {
        FVector3f u = b - a;
        FVector3f v = c - a;
        FVector3f w = d - a;

        return 0.166667 * FMath::Abs(FVector3f::DotProduct(u, FVector3f::CrossProduct(v, w)));
        };

    auto IsGaussianInsideTet = [TetrahedronVolume](FVector3f Vert1, FVector3f Vert2, FVector3f Vert3, FVector3f Vert4, FVector3f GaussianPosition) -> bool {
        float TotalVolume = TetrahedronVolume(Vert1, Vert2, Vert3, Vert4);

        float Vol1 = TetrahedronVolume(GaussianPosition, Vert2, Vert3, Vert4);
        float Vol2 = TetrahedronVolume(Vert1, GaussianPosition, Vert3, Vert4);
        float Vol3 = TetrahedronVolume(Vert1, Vert2, GaussianPosition, Vert4);
        float Vol4 = TetrahedronVolume(Vert1, Vert2, Vert3, GaussianPosition);
        if (Vol1 + Vol2 + Vol3 + Vol4 > TotalVolume) return false;

        return true;
        };


    // CREATE TETRAHEDRON FOR EACH SPLAT
    int CurrentIndex = 0;
    for (int i = 0; i < Position_Vecs.Num(); ++i) {
        FVector3f NewVertex = Position_Vecs[i];
        FVector3f CurrGaussScale = Scale_Vecs[i];
        FRotator QuatRotator = Rotation_Quats[i];

        int XCoord = int((NewVertex[0] - MinCorner[0]) / VoxelSize);
        int YCoord = int((NewVertex[1] - MinCorner[1]) / VoxelSize);
        int ZCoord = int((NewVertex[2] - MinCorner[2]) / VoxelSize);

        int ArrayIndex = ConvertToVoxelIndex(XCoord, YCoord, ZCoord);
        BlockWithinCloud[ArrayIndex] = true;

        float XScale = CurrGaussScale[0] * 30.0;
        float YScale = CurrGaussScale[1] * 30.0;
        float ZScale = CurrGaussScale[2] * 30.0;

        FVector3f Vertex1 = FVector3f(-1.0 * XScale / 2.0, 0.0, -1.0 * ZScale);          //bottom middle
        FVector3f Vertex2 = FVector3f(-1.0 * XScale / 2.0, YScale, ZScale / 2.0);       // top right
        FVector3f Vertex3 = FVector3f(-1.0 * XScale / 2.0, -1.0 * YScale, ZScale / 2.0); // top left
        FVector3f Vertex4 = FVector3f(XScale * 2.0, 0.0, 0.0);                      // fourth point (not in main triangle)
        //Rotate
        Vertex1 = FVector3f(QuatRotator.RotateVector(FVector(Vertex1)));
        Vertex2 = FVector3f(QuatRotator.RotateVector(FVector(Vertex2)));
        Vertex3 = FVector3f(QuatRotator.RotateVector(FVector(Vertex3)));
        Vertex4 = FVector3f(QuatRotator.RotateVector(FVector(Vertex4)));

        // Finally Translate
        Vertex1 += NewVertex;
        Vertex2 += NewVertex;
        Vertex3 += NewVertex;
        Vertex4 += NewVertex;

        TArray<FVector3f> TetVertices = { Vertex1, Vertex2, Vertex3, Vertex4 };

        int CurTetIndex = 0;
        for (FVector3f CurTetVert : TetVertices) {
            XCoord = int((CurTetVert[0] - MinCorner[0]) / VoxelSize);
            YCoord = int((CurTetVert[1] - MinCorner[1]) / VoxelSize);
            ZCoord = int((CurTetVert[2] - MinCorner[2]) / VoxelSize);

            ArrayIndex = ConvertToVoxelIndex(XCoord, YCoord, ZCoord);
            BlockWithinCloud[ArrayIndex] = true;

            // find closest voxel vert for each tet vert
            TArray<FVector3f> CornerPos;
            TArray<int> CornerIndices;
            CornerPos.SetNum(8);
            CornerIndices.SetNum(8);
            int x = XCoord;
            int y = YCoord;
            int z = ZCoord;
            int CubeSize = 1;
            CornerIndices[0] = ConvertToVoxelIndex(x, y, z);
            CornerIndices[1] = ConvertToVoxelIndex(x + CubeSize, y, z);
            CornerIndices[2] = ConvertToVoxelIndex(x, y + CubeSize, z);
            CornerIndices[3] = ConvertToVoxelIndex(x + CubeSize, y + CubeSize, z);
            CornerIndices[4] = ConvertToVoxelIndex(x, y, z + CubeSize);
            CornerIndices[5] = ConvertToVoxelIndex(x + CubeSize, y, z + CubeSize);
            CornerIndices[6] = ConvertToVoxelIndex(x, y + CubeSize, z + CubeSize);
            CornerIndices[7] = ConvertToVoxelIndex(x + CubeSize, y + CubeSize, z + CubeSize);
            // Corners here are coordinates for triangles
            CornerPos[0] = FVector3f(x, y, z) * VoxelSize + MinCorner;
            CornerPos[1] = FVector3f(x + CubeSize, y, z) * VoxelSize + MinCorner;
            CornerPos[2] = FVector3f(x, y + CubeSize, z) * VoxelSize + MinCorner;
            CornerPos[3] = FVector3f(x + CubeSize, y + CubeSize, z) * VoxelSize + MinCorner;
            CornerPos[4] = FVector3f(x, y, z + CubeSize) * VoxelSize + MinCorner;
            CornerPos[5] = FVector3f(x + CubeSize, y, z + CubeSize) * VoxelSize + MinCorner;
            CornerPos[6] = FVector3f(x, y + CubeSize, z + CubeSize) * VoxelSize + MinCorner;
            CornerPos[7] = FVector3f(x + CubeSize, y + CubeSize, z + CubeSize) * VoxelSize + MinCorner;

            TArray<int> Tet1VertOrder = { 4,1,3, 5 }; // Tet 1
            TArray<int> Tet2VertOrder = { 7,5,4, 3 }; // Tet 2
            TArray<int> Tet3VertOrder = { 4,7,3, 6 }; // Tet 3
            TArray<int> Tet4VertOrder = { 6,2,3, 4 }; // Tet 4
            TArray<int> Tet5VertOrder = { 0,3,2, 4 }; // Tet 5
            TArray<int> Tet6VertOrder = { 1,0,4, 3 }; // Tet 6
            TArray<TArray<int>> TetsVertOrder;
            TetsVertOrder.Add(Tet1VertOrder);
            TetsVertOrder.Add(Tet2VertOrder);
            TetsVertOrder.Add(Tet3VertOrder);
            TetsVertOrder.Add(Tet4VertOrder);
            TetsVertOrder.Add(Tet5VertOrder);
            TetsVertOrder.Add(Tet6VertOrder);

            FIntTArrayForTMap TetVertsStruct;
            // default to first tet if all IsGaussianInsideTet tests fail
            TetVertsStruct.VertIndices = TArray<int>({ CornerIndices[TetsVertOrder[0][0]], CornerIndices[TetsVertOrder[0][1]], CornerIndices[TetsVertOrder[0][2]], CornerIndices[TetsVertOrder[0][3]] });
            for (TArray<int> TetVertOrder : TetsVertOrder) {
                if (IsGaussianInsideTet(CornerPos[TetVertOrder[0]], CornerPos[TetVertOrder[1]], CornerPos[TetVertOrder[2]], CornerPos[TetVertOrder[3]], CurTetVert)) {
                    TetVertsStruct.VertIndices = TArray<int>({ CornerIndices[TetVertOrder[0]], CornerIndices[TetVertOrder[1]], CornerIndices[TetVertOrder[2]], CornerIndices[TetVertOrder[3]] });
                    break;
                }
            }
            TempTetVertIndexToVoxelVertex.Add(CurrentIndex + CurTetIndex, TetVertsStruct);
            CurTetIndex++;
        }

        // Add Vertices
        TetVerts.Add(Vertex1);
        TetVerts.Add(Vertex2);
        TetVerts.Add(Vertex3);
        TetVerts.Add(Vertex4);

        // Add Indices
        TetIndices.Add(CurrentIndex);
        TetIndices.Add(CurrentIndex + 1);
        TetIndices.Add(CurrentIndex + 2);

        TetIndices.Add(CurrentIndex);
        TetIndices.Add(CurrentIndex + 3);
        TetIndices.Add(CurrentIndex + 1);

        TetIndices.Add(CurrentIndex);
        TetIndices.Add(CurrentIndex + 3);
        TetIndices.Add(CurrentIndex + 1);

        TetIndices.Add(CurrentIndex + 2);
        TetIndices.Add(CurrentIndex + 3);
        TetIndices.Add(CurrentIndex);

        TetIndices.Add(CurrentIndex + 3);
        TetIndices.Add(CurrentIndex + 2);
        TetIndices.Add(CurrentIndex + 1);

        FIntTArrayForTMap TetVertsStruct;
        TetVertsStruct.VertIndices = TArray<int>({ CurrentIndex, CurrentIndex + 1, CurrentIndex + 2, CurrentIndex + 3 });


        GaussianIndexToTetVertIndices.Add(i, TetVertsStruct);

        CurrentIndex += 4;
    }

    auto IsThisSideBlocked = [BlockWithinCloud, ConvertToVoxelIndex](int x, int y, int z) -> bool {
        int index = ConvertToVoxelIndex(x, y, z);
        if (BlockWithinCloud[index]) {
            return true;
        }
        else {
            return false;
        }
        };

    for (int x = 1; x < numVoxelsX - 1; x++) {
        for (int y = 1; y < numVoxelsY - 1; y++) {
            for (int z = 1; z < numVoxelsZ - 1; z++) {
                int CubeSize = 1;

                bool AddCubeHere = IsThisSideBlocked(x, y, z);

                if (AddCubeHere) {
                    // convert each corner to index
                    // check if corner index is in map, if not add corner to verts and add corner index to map
                    // add vertex index from map to indices  array

                    TArray<int> CornerIndices;
                    TArray<FVector3f> CornerPos;
                    CornerIndices.SetNum(8);
                    CornerPos.SetNum(8);

                    CornerIndices[0] = ConvertToVoxelIndex(x, y, z);
                    CornerIndices[1] = ConvertToVoxelIndex(x + CubeSize, y, z);
                    CornerIndices[2] = ConvertToVoxelIndex(x, y + CubeSize, z);
                    CornerIndices[3] = ConvertToVoxelIndex(x + CubeSize, y + CubeSize, z);
                    CornerIndices[4] = ConvertToVoxelIndex(x, y, z + CubeSize);
                    CornerIndices[5] = ConvertToVoxelIndex(x + CubeSize, y, z + CubeSize);
                    CornerIndices[6] = ConvertToVoxelIndex(x, y + CubeSize, z + CubeSize);
                    CornerIndices[7] = ConvertToVoxelIndex(x + CubeSize, y + CubeSize, z + CubeSize);


                    // Corners here are coordinates for triangles
                    CornerPos[0] = FVector3f(x, y, z) * VoxelSize + MinCorner;
                    CornerPos[1] = FVector3f(x + CubeSize, y, z) * VoxelSize + MinCorner;
                    CornerPos[2] = FVector3f(x, y + CubeSize, z) * VoxelSize + MinCorner;
                    CornerPos[3] = FVector3f(x + CubeSize, y + CubeSize, z) * VoxelSize + MinCorner;
                    CornerPos[4] = FVector3f(x, y, z + CubeSize) * VoxelSize + MinCorner;
                    CornerPos[5] = FVector3f(x + CubeSize, y, z + CubeSize) * VoxelSize + MinCorner;
                    CornerPos[6] = FVector3f(x, y + CubeSize, z + CubeSize) * VoxelSize + MinCorner;
                    CornerPos[7] = FVector3f(x + CubeSize, y + CubeSize, z + CubeSize) * VoxelSize + MinCorner;

                    // for each vert in cube
                    TArray<int> Tet1VertOrder = { 4,1,3, 3,1,5, 4,5,1, 3,5,4 }; // Tet 1
                    TArray<int> Tet2VertOrder = { 7,5,4, 3,5,7, 4,5,3, 4,3,7 }; // Tet 2
                    TArray<int> Tet3VertOrder = { 4,7,3, 3,7,6, 6,7,4, 4,3,6 }; // Tet 3
                    TArray<int> Tet4VertOrder = { 6,2,3, 6,3,4, 4,3,2, 6,4,2 }; // Tet 4
                    TArray<int> Tet5VertOrder = { 0,3,2, 0,4,3, 2,4,0, 3,4,2 }; // Tet 5
                    TArray<int> Tet6VertOrder = { 1,0,4, 0,1,3, 4,0,3, 3,1,4 }; // Tet 6
                    TArray<TArray<int>> TetsVertOrder;
                    TetsVertOrder.Add(Tet1VertOrder);
                    TetsVertOrder.Add(Tet2VertOrder);
                    TetsVertOrder.Add(Tet3VertOrder);
                    TetsVertOrder.Add(Tet4VertOrder);
                    TetsVertOrder.Add(Tet5VertOrder);
                    TetsVertOrder.Add(Tet6VertOrder);
                    for (TArray<int> TriangleVertOrder : TetsVertOrder) {
                        for (int CornerNum : TriangleVertOrder) {
                            int CornerIndex = CornerIndices[CornerNum];
                            // if vertex has already been added to vertex array
                            if (VoxelCornerToIndex.Contains(CornerIndex)) {
                                int VertIndex = VoxelCornerToIndex[CornerIndex];
                                VoxelIndices.Add(VertIndex);
                            }
                            else {
                                int NewVertIndex = VoxelVerts.Num();
                                VoxelVerts.Add(CornerPos[CornerNum]);
                                VoxelCornerToIndex.Add(CornerIndex, NewVertIndex);
                                VoxelIndices.Add(NewVertIndex);
                            }
                        }
                    }
                }
            }
        }
    }

    int numInvalidIndices = 0;
    for (const TPair< int, FIntTArrayForTMap>& TetVertVoxelVertPair : TempTetVertIndexToVoxelVertex) {
        FIntTArrayForTMap OutputVoxelTetIndicesStruct;
        TArray<int> VoxelTetCornerIndices = TetVertVoxelVertPair.Value.VertIndices;
        for (int Index : VoxelTetCornerIndices) {
            if (VoxelCornerToIndex.Contains(Index)) {
                OutputVoxelTetIndicesStruct.VertIndices.Add(VoxelCornerToIndex[Index]);
            }
            else {
                numInvalidIndices++;
            }
        }
        TetVertIndexToVoxelVertex.Add(TetVertVoxelVertPair.Key, OutputVoxelTetIndicesStruct);
    }
    UKismetSystemLibrary::PrintString(GEngine->GetWorld(), "INVALID INDEX FOR VoxelCornerToIndex: ");
    UKismetSystemLibrary::PrintString(GEngine->GetWorld(), FString::FromInt(numInvalidIndices));

}

void UGuassianSplatBPLibrary::CreateTetrahedronAndVoxelVertsWithNiagaraArrays(FString FilePath, TArray<FVector3f>& TetVerts, TArray<int>& TetIndices, TArray<FVector3f>& VoxelVerts, TArray<int>& VoxelIndices, TMap< int, FIntTArrayForTMap>& GaussianIndexToTetVertIndices, TMap< int, FIntTArrayForTMap>& TetVertIndexToVoxelVertex, TArray<int>& GaussianIndexToTetrahedronVerts, TArray<int>& GaussianIndexToVoxelVerts)
{
    GaussianIndexToTetVertIndices.Empty();
    TetVertIndexToVoxelVertex.Empty();
    TMap< int, FIntTArrayForTMap> TempTetVertIndexToVoxelVertex;

    TetVerts = TArray<FVector3f>();
    TetIndices = TArray<int>();
    TetIndices = TArray<int>();
    VoxelVerts = TArray<FVector3f>();
    VoxelIndices = TArray<int>();

    // PARSE GAUSSIAN POINT POSITIONS FROM FILE
    FString FileContents = "";
    TArray<float> Positions;
    TArray<float> Scales;
    TArray<float> Rotations;

    TArray<FVector3f> Position_Vecs;
    TArray<FVector3f> Scale_Vecs;
    TArray<FRotator> Rotation_Quats;

    int Rot1 = 3;
    int Rot2 = 4;
    int Rot3 = 5;
    int Rot4 = 6;

    int ScaleXIndex = 7;
    int ScaleYIndex = 8;
    int ScaleZIndex = 9;

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    if (PlatformFile.FileExists(*FilePath))
    {
        FFileHelper::LoadFileToString(FileContents, *FilePath);

        TArray<FString> PlyFileLines;
        FileContents.ParseIntoArray(PlyFileLines, TEXT("\n"), false);

        FString EndHeaderString = "end_header";
        bool bDataStart = false;
        int LineIndex = 0;
        for (FString CurrentLine : PlyFileLines)
        {
            if (CurrentLine.Len() > 0)
            {
                if (bDataStart)
                {
                    TArray<FString> DataPoints;
                    CurrentLine.ParseIntoArray(DataPoints, TEXT(" "), false);
                    int32 i = 0;
                    for (FString CurrentValueString : DataPoints)
                    {
                        if (i < 10)
                        {
                            if (CurrentValueString.IsNumeric())
                            {
                                float Value = FCString::Atof(*CurrentValueString);
                                if (i < 3) {
                                    Positions.Add(Value);
                                }
                                else if (i == ScaleXIndex || i == ScaleYIndex || i == ScaleZIndex)
                                {
                                    Value = FMath::Pow(MATH_CONST_E, Value);
                                    Scales.Add(Value);
                                }
                                else if (i == Rot1 || i == Rot2 || i == Rot3 || i == Rot4)
                                {
                                    Rotations.Add(Value);
                                }
                            }
                            else
                            {
                                if (i < 3) {
                                    Positions.Add(0.0f);
                                }
                                else if (i == ScaleXIndex || i == ScaleYIndex || i == ScaleZIndex)
                                {
                                    Scales.Add(1.0);
                                }
                                else if (i == Rot1 || i == Rot2 || i == Rot3 || i == Rot4)
                                {
                                    Rotations.Add(0.0f);
                                }
                            }
                        }
                        i++;
                    }
                }
                else
                {
                    int32 EndHeaderIndex = CurrentLine.Find(EndHeaderString);
                    if (EndHeaderIndex != -1)
                    {
                        bDataStart = true;
                    }
                }
            }
            LineIndex++;
        }
    }

    FVector3f MaxCorner = FVector3f(Positions[0], Positions[1], Positions[2]);
    FVector3f MinCorner = FVector3f(Positions[0], Positions[1], Positions[2]);

    for (int i = 0; i + 2 < Positions.Num() && i + 2 < Scales.Num(); i += 3) {
        FVector3f NewVertex = FVector3f(Positions[i], Positions[i + 1], Positions[i + 2]) * 200.0f;
        // FIND MIN AND MAX BOUNDS FROM POINTS
        for (int j = 0; j < 3; j++) {
            MaxCorner[j] = FMath::Max(MaxCorner[j], NewVertex[j]);
            MinCorner[j] = FMath::Min(MinCorner[j], NewVertex[j]);
        }

        FVector3f NewPosition = FVector3f(Positions[i], Positions[i + 1], Positions[i + 2]) * 200.0f;
        FVector3f NewScale = FVector3f(Scales[i], Scales[i + 1], Scales[i + 2]) * 14.0f;

        Position_Vecs.Add(NewPosition);
        Scale_Vecs.Add(NewScale);
    }
    // convert rotation to quat
    for (int i = 0; i + 3 < Rotations.Num(); i += 4) {
        FQuat NewRot = FQuat(Rotations[i + 1], Rotations[i + 2], Rotations[i + 3], Rotations[i]);
        FRotator QuatRotator = NewRot.Rotator();
        Rotation_Quats.Add(QuatRotator);
    }

    GaussianIndexToTetrahedronVerts.SetNum(Position_Vecs.Num()*4.0);
    GaussianIndexToVoxelVerts.SetNum(Position_Vecs.Num() * 4.0 * 4.0);

    // FIND MIN AND MAX FROM TET VERTS
    for (int i = 0; i < Position_Vecs.Num(); ++i) {
        FVector3f NewVertex = Position_Vecs[i];
        FVector3f CurrGaussScale = Scale_Vecs[i];
        FRotator QuatRotator = Rotation_Quats[i];

        float XScale = CurrGaussScale[0] * 30.0;
        float YScale = CurrGaussScale[1] * 30.0;
        float ZScale = CurrGaussScale[2] * 30.0;

        FVector3f Vertex1 = FVector3f(-1.0 * XScale / 2.0, 0.0, -1.0 * ZScale);          //bottom middle
        FVector3f Vertex2 = FVector3f(-1.0 * XScale / 2.0, YScale, ZScale / 2.0);       // top right
        FVector3f Vertex3 = FVector3f(-1.0 * XScale / 2.0, -1.0 * YScale, ZScale / 2.0); // top left
        FVector3f Vertex4 = FVector3f(XScale * 2.0, 0.0, 0.0);                      // fourth point (not in main triangle)
        //Rotate
        Vertex1 = FVector3f(QuatRotator.RotateVector(FVector(Vertex1)));
        Vertex2 = FVector3f(QuatRotator.RotateVector(FVector(Vertex2)));
        Vertex3 = FVector3f(QuatRotator.RotateVector(FVector(Vertex3)));
        Vertex4 = FVector3f(QuatRotator.RotateVector(FVector(Vertex4)));

        // Finally Translate
        Vertex1 += NewVertex;
        Vertex2 += NewVertex;
        Vertex3 += NewVertex;
        Vertex4 += NewVertex;

        TArray<FVector3f> TetVertices = { Vertex1, Vertex2, Vertex3, Vertex4 };
        for (FVector3f CurTetVert : TetVertices) {
            for (int j = 0; j < 3; j++) {
                MaxCorner[j] = FMath::Max(MaxCorner[j], CurTetVert[j]);
                MinCorner[j] = FMath::Min(MinCorner[j], CurTetVert[j]);
            }
        }
    }

    // MAKING BOUNDING BOX BIGGER TO TEST IF VOXELIZATION WORKS
    MaxCorner = MaxCorner + FVector3f(100.0f, 100.0f, 100.0f);
    MinCorner = MinCorner - FVector3f(100.0f, 100.0f, 100.0f);


    // VOXEL GRID THE SIZE OF BOUNDING BOX
    // STORE NEAREST GAUSSIAN DISTANCE FOR EACH CORNER
    float VoxelSize = 1.0f;
    TArray<float> DistanceToNearestPointPerCorner;
    //TMap< FVector3f, float> NearestGaussianDistance;
    int totalIndex = 0;

    int numVoxelsX = int((MaxCorner[0] - MinCorner[0])) / int(VoxelSize);
    int numVoxelsY = int((MaxCorner[1] - MinCorner[1])) / int(VoxelSize);
    int numVoxelsZ = int((MaxCorner[2] - MinCorner[2])) / int(VoxelSize);
    TArray<bool> BlockWithinCloud;
    TMap< int, int> VoxelCornerToIndex;  // map voxel vertex index to its index in vertices array
    BlockWithinCloud.SetNum(numVoxelsX * numVoxelsY * numVoxelsZ);

    auto ConvertToVoxelIndex = [numVoxelsZ, numVoxelsY](int x, int y, int z) -> int {
        // HARDCODED DISTANCE TO INDICATE CORNER "INSIDE" OR "OUTSIDE" OF 3DGS
        return z + y * numVoxelsZ + x * numVoxelsY * numVoxelsZ;
        };

    auto TetrahedronVolume = [](FVector3f a, FVector3f b, FVector3f c, FVector3f d) -> float {
        FVector3f u = b - a;
        FVector3f v = c - a;
        FVector3f w = d - a;

        return 0.166667 * FMath::Abs(FVector3f::DotProduct(u, FVector3f::CrossProduct(v, w)));
        };

    auto IsGaussianInsideTet = [TetrahedronVolume](FVector3f Vert1, FVector3f Vert2, FVector3f Vert3, FVector3f Vert4, FVector3f GaussianPosition) -> bool {
        float TotalVolume = TetrahedronVolume(Vert1, Vert2, Vert3, Vert4);

        float Vol1 = TetrahedronVolume(GaussianPosition, Vert2, Vert3, Vert4);
        float Vol2 = TetrahedronVolume(Vert1, GaussianPosition, Vert3, Vert4);
        float Vol3 = TetrahedronVolume(Vert1, Vert2, GaussianPosition, Vert4);
        float Vol4 = TetrahedronVolume(Vert1, Vert2, Vert3, GaussianPosition);
        if (Vol1 + Vol2 + Vol3 + Vol4 > TotalVolume) return false;

        return true;
        };

    // TODO: make min and max reflect voxel grid with tet verts

    // CREATE TETRAHEDRON FOR EACH SPLAT
    int CurrentIndex = 0;
    for (int i = 0; i < Position_Vecs.Num(); ++i) {
        FVector3f NewVertex = Position_Vecs[i];
        FVector3f CurrGaussScale = Scale_Vecs[i];
        FRotator QuatRotator = Rotation_Quats[i];

        int XCoord = int((NewVertex[0] - MinCorner[0]) / VoxelSize);
        int YCoord = int((NewVertex[1] - MinCorner[1]) / VoxelSize);
        int ZCoord = int((NewVertex[2] - MinCorner[2]) / VoxelSize);

        int ArrayIndex = ConvertToVoxelIndex(XCoord, YCoord, ZCoord);
        BlockWithinCloud[ArrayIndex] = true;

        float XScale = CurrGaussScale[0] * 30.0;
        float YScale = CurrGaussScale[1] * 30.0;
        float ZScale = CurrGaussScale[2] * 30.0;

        FVector3f Vertex1 = FVector3f(-1.0 * XScale / 2.0, 0.0, -1.0 * ZScale);          //bottom middle
        FVector3f Vertex2 = FVector3f(-1.0 * XScale / 2.0, YScale, ZScale / 2.0);       // top right
        FVector3f Vertex3 = FVector3f(-1.0 * XScale / 2.0, -1.0 * YScale, ZScale / 2.0); // top left
        FVector3f Vertex4 = FVector3f(XScale * 2.0, 0.0, 0.0);                      // fourth point (not in main triangle)
        //Rotate
        Vertex1 = FVector3f(QuatRotator.RotateVector(FVector(Vertex1)));
        Vertex2 = FVector3f(QuatRotator.RotateVector(FVector(Vertex2)));
        Vertex3 = FVector3f(QuatRotator.RotateVector(FVector(Vertex3)));
        Vertex4 = FVector3f(QuatRotator.RotateVector(FVector(Vertex4)));

        // Finally Translate
        Vertex1 += NewVertex;
        Vertex2 += NewVertex;
        Vertex3 += NewVertex;
        Vertex4 += NewVertex;

        TArray<FVector3f> TetVertices = { Vertex1, Vertex2, Vertex3, Vertex4 };

        int CurTetIndex = 0;
        for (FVector3f CurTetVert : TetVertices) {
            XCoord = int((CurTetVert[0] - MinCorner[0]) / VoxelSize);
            YCoord = int((CurTetVert[1] - MinCorner[1]) / VoxelSize);
            ZCoord = int((CurTetVert[2] - MinCorner[2]) / VoxelSize);

            ArrayIndex = ConvertToVoxelIndex(XCoord, YCoord, ZCoord);
            BlockWithinCloud[ArrayIndex] = true;

            // find closest voxel vert for each tet vert
            TArray<FVector3f> CornerPos;
            TArray<int> CornerIndices;
            CornerPos.SetNum(8);
            CornerIndices.SetNum(8);
            int x = XCoord;
            int y = YCoord;
            int z = ZCoord;
            int CubeSize = 1;
            CornerIndices[0] = ConvertToVoxelIndex(x, y, z);
            CornerIndices[1] = ConvertToVoxelIndex(x + CubeSize, y, z);
            CornerIndices[2] = ConvertToVoxelIndex(x, y + CubeSize, z);
            CornerIndices[3] = ConvertToVoxelIndex(x + CubeSize, y + CubeSize, z);
            CornerIndices[4] = ConvertToVoxelIndex(x, y, z + CubeSize);
            CornerIndices[5] = ConvertToVoxelIndex(x + CubeSize, y, z + CubeSize);
            CornerIndices[6] = ConvertToVoxelIndex(x, y + CubeSize, z + CubeSize);
            CornerIndices[7] = ConvertToVoxelIndex(x + CubeSize, y + CubeSize, z + CubeSize);
            // Corners here are coordinates for triangles
            CornerPos[0] = FVector3f(x, y, z) * VoxelSize + MinCorner;
            CornerPos[1] = FVector3f(x + CubeSize, y, z) * VoxelSize + MinCorner;
            CornerPos[2] = FVector3f(x, y + CubeSize, z) * VoxelSize + MinCorner;
            CornerPos[3] = FVector3f(x + CubeSize, y + CubeSize, z) * VoxelSize + MinCorner;
            CornerPos[4] = FVector3f(x, y, z + CubeSize) * VoxelSize + MinCorner;
            CornerPos[5] = FVector3f(x + CubeSize, y, z + CubeSize) * VoxelSize + MinCorner;
            CornerPos[6] = FVector3f(x, y + CubeSize, z + CubeSize) * VoxelSize + MinCorner;
            CornerPos[7] = FVector3f(x + CubeSize, y + CubeSize, z + CubeSize) * VoxelSize + MinCorner;

            TArray<int> Tet1VertOrder = { 4,1,3, 5 }; // Tet 1
            TArray<int> Tet2VertOrder = { 7,5,4, 3 }; // Tet 2
            TArray<int> Tet3VertOrder = { 4,7,3, 6 }; // Tet 3
            TArray<int> Tet4VertOrder = { 6,2,3, 4 }; // Tet 4
            TArray<int> Tet5VertOrder = { 0,3,2, 4 }; // Tet 5
            TArray<int> Tet6VertOrder = { 1,0,4, 3 }; // Tet 6
            TArray<TArray<int>> TetsVertOrder;
            TetsVertOrder.Add(Tet1VertOrder);
            TetsVertOrder.Add(Tet2VertOrder);
            TetsVertOrder.Add(Tet3VertOrder);
            TetsVertOrder.Add(Tet4VertOrder);
            TetsVertOrder.Add(Tet5VertOrder);
            TetsVertOrder.Add(Tet6VertOrder);

            FIntTArrayForTMap TetVertsStruct;
            // default to first tet if all IsGaussianInsideTet tests fail
            TetVertsStruct.VertIndices = TArray<int>({ CornerIndices[TetsVertOrder[0][0]], CornerIndices[TetsVertOrder[0][1]], CornerIndices[TetsVertOrder[0][2]], CornerIndices[TetsVertOrder[0][3]] });
            for (TArray<int> TetVertOrder : TetsVertOrder) {
                if (IsGaussianInsideTet(CornerPos[TetVertOrder[0]], CornerPos[TetVertOrder[1]], CornerPos[TetVertOrder[2]], CornerPos[TetVertOrder[3]], CurTetVert)) {
                    TetVertsStruct.VertIndices = TArray<int>({ CornerIndices[TetVertOrder[0]], CornerIndices[TetVertOrder[1]], CornerIndices[TetVertOrder[2]], CornerIndices[TetVertOrder[3]] });
                    break;
                }
            }
            TempTetVertIndexToVoxelVertex.Add(CurrentIndex + CurTetIndex, TetVertsStruct);
            GaussianIndexToVoxelVerts[i * 16 + CurTetIndex * 4] = TetVertsStruct.VertIndices[0];
            GaussianIndexToVoxelVerts[i * 16 + CurTetIndex * 4 + 1] = TetVertsStruct.VertIndices[1];
            GaussianIndexToVoxelVerts[i * 16 + CurTetIndex * 4 + 2] = TetVertsStruct.VertIndices[2];
            GaussianIndexToVoxelVerts[i * 16 + CurTetIndex * 4 + 3] = TetVertsStruct.VertIndices[3];
            CurTetIndex++;
        }

        // Add Vertices
        TetVerts.Add(Vertex1);
        TetVerts.Add(Vertex2);
        TetVerts.Add(Vertex3);
        TetVerts.Add(Vertex4);

        // Add Indices
        TetIndices.Add(CurrentIndex);
        TetIndices.Add(CurrentIndex + 1);
        TetIndices.Add(CurrentIndex + 2);

        TetIndices.Add(CurrentIndex);
        TetIndices.Add(CurrentIndex + 3);
        TetIndices.Add(CurrentIndex + 1);

        TetIndices.Add(CurrentIndex);
        TetIndices.Add(CurrentIndex + 3);
        TetIndices.Add(CurrentIndex + 1);

        TetIndices.Add(CurrentIndex + 2);
        TetIndices.Add(CurrentIndex + 3);
        TetIndices.Add(CurrentIndex);

        TetIndices.Add(CurrentIndex + 3);
        TetIndices.Add(CurrentIndex + 2);
        TetIndices.Add(CurrentIndex + 1);

        FIntTArrayForTMap TetVertsStruct;
        TetVertsStruct.VertIndices = TArray<int>({ CurrentIndex, CurrentIndex + 1, CurrentIndex + 2, CurrentIndex + 3 });


        GaussianIndexToTetVertIndices.Add(i, TetVertsStruct);

        GaussianIndexToTetrahedronVerts[i * 4] = CurrentIndex;
        GaussianIndexToTetrahedronVerts[i * 4 + 1] = CurrentIndex + 1;
        GaussianIndexToTetrahedronVerts[i * 4 + 2] = CurrentIndex + 2;
        GaussianIndexToTetrahedronVerts[i * 4 + 3] = CurrentIndex + 3;

        CurrentIndex += 4;
    }

    auto IsThisSideBlocked = [BlockWithinCloud, ConvertToVoxelIndex](int x, int y, int z) -> bool {
        int index = ConvertToVoxelIndex(x, y, z);
        if (BlockWithinCloud[index]) {
            return true;
        }
        else {
            return false;
        }
        };

    for (int x = 1; x < numVoxelsX - 1; x++) {
        for (int y = 1; y < numVoxelsY - 1; y++) {
            for (int z = 1; z < numVoxelsZ - 1; z++) {
                int CubeSize = 1;

                bool AddCubeHere = IsThisSideBlocked(x, y, z);

                if (AddCubeHere) {
                    // convert each corner to index
                    // check if corner index is in map, if not add corner to verts and add corner index to map
                    // add vertex index from map to indices  array

                    TArray<int> CornerIndices;
                    TArray<FVector3f> CornerPos;
                    CornerIndices.SetNum(8);
                    CornerPos.SetNum(8);

                    CornerIndices[0] = ConvertToVoxelIndex(x, y, z);
                    CornerIndices[1] = ConvertToVoxelIndex(x + CubeSize, y, z);
                    CornerIndices[2] = ConvertToVoxelIndex(x, y + CubeSize, z);
                    CornerIndices[3] = ConvertToVoxelIndex(x + CubeSize, y + CubeSize, z);
                    CornerIndices[4] = ConvertToVoxelIndex(x, y, z + CubeSize);
                    CornerIndices[5] = ConvertToVoxelIndex(x + CubeSize, y, z + CubeSize);
                    CornerIndices[6] = ConvertToVoxelIndex(x, y + CubeSize, z + CubeSize);
                    CornerIndices[7] = ConvertToVoxelIndex(x + CubeSize, y + CubeSize, z + CubeSize);


                    // Corners here are coordinates for triangles
                    CornerPos[0] = FVector3f(x, y, z) * VoxelSize + MinCorner;
                    CornerPos[1] = FVector3f(x + CubeSize, y, z) * VoxelSize + MinCorner;
                    CornerPos[2] = FVector3f(x, y + CubeSize, z) * VoxelSize + MinCorner;
                    CornerPos[3] = FVector3f(x + CubeSize, y + CubeSize, z) * VoxelSize + MinCorner;
                    CornerPos[4] = FVector3f(x, y, z + CubeSize) * VoxelSize + MinCorner;
                    CornerPos[5] = FVector3f(x + CubeSize, y, z + CubeSize) * VoxelSize + MinCorner;
                    CornerPos[6] = FVector3f(x, y + CubeSize, z + CubeSize) * VoxelSize + MinCorner;
                    CornerPos[7] = FVector3f(x + CubeSize, y + CubeSize, z + CubeSize) * VoxelSize + MinCorner;

                    // for each vert in cube
                    //TArray<int> TriangleVertOrder = { 0,1,3, 0,3,2, 1,5,7, 1,7,3, 4,0,2, 4,2,6, 2,3,7, 2,7,6, 5,1,0, 4,5,0, 7,5,4, 6,7,4 };
                    TArray<int> Tet1VertOrder = { 4,1,3, 3,1,5, 4,5,1, 3,5,4 }; // Tet 1
                    TArray<int> Tet2VertOrder = { 7,5,4, 3,5,7, 4,5,3, 4,3,7 }; // Tet 2
                    TArray<int> Tet3VertOrder = { 4,7,3, 3,7,6, 6,7,4, 4,3,6 }; // Tet 3
                    TArray<int> Tet4VertOrder = { 6,2,3, 6,3,4, 4,3,2, 6,4,2 }; // Tet 4
                    TArray<int> Tet5VertOrder = { 0,3,2, 0,4,3, 2,4,0, 3,4,2 }; // Tet 5
                    TArray<int> Tet6VertOrder = { 1,0,4, 0,1,3, 4,0,3, 3,1,4 }; // Tet 6
                    TArray<TArray<int>> TetsVertOrder;
                    TetsVertOrder.Add(Tet1VertOrder);
                    TetsVertOrder.Add(Tet2VertOrder);
                    TetsVertOrder.Add(Tet3VertOrder);
                    TetsVertOrder.Add(Tet4VertOrder);
                    TetsVertOrder.Add(Tet5VertOrder);
                    TetsVertOrder.Add(Tet6VertOrder);
                    for (TArray<int> TriangleVertOrder : TetsVertOrder) {
                        for (int CornerNum : TriangleVertOrder) {
                            int CornerIndex = CornerIndices[CornerNum];
                            // if vertex has already been added to vertex array
                            if (VoxelCornerToIndex.Contains(CornerIndex)) {
                                int VertIndex = VoxelCornerToIndex[CornerIndex];
                                VoxelIndices.Add(VertIndex);
                            }
                            else {
                                int NewVertIndex = VoxelVerts.Num();
                                VoxelVerts.Add(CornerPos[CornerNum]);
                                VoxelCornerToIndex.Add(CornerIndex, NewVertIndex);
                                VoxelIndices.Add(NewVertIndex);
                            }
                        }
                    }
                }
            }
        }
    }

    int numInvalidIndices = 0;
    for (const TPair< int, FIntTArrayForTMap>& TetVertVoxelVertPair : TempTetVertIndexToVoxelVertex) {
        FIntTArrayForTMap OutputVoxelTetIndicesStruct;
        TArray<int> VoxelTetCornerIndices = TetVertVoxelVertPair.Value.VertIndices;
        for (int Index : VoxelTetCornerIndices) {
            if (VoxelCornerToIndex.Contains(Index)) {
                OutputVoxelTetIndicesStruct.VertIndices.Add(VoxelCornerToIndex[Index]);
            }
            else {
                numInvalidIndices++;
            }
        }
        TetVertIndexToVoxelVertex.Add(TetVertVoxelVertPair.Key, OutputVoxelTetIndicesStruct);
    }
    UKismetSystemLibrary::PrintString(GEngine->GetWorld(), "INVALID INDEX FOR VoxelCornerToIndex: ");
    UKismetSystemLibrary::PrintString(GEngine->GetWorld(), FString::FromInt(numInvalidIndices));

    for (int k = 0; k < GaussianIndexToVoxelVerts.Num(); k++) {
        if (VoxelCornerToIndex.Contains(GaussianIndexToVoxelVerts[k])) {
            GaussianIndexToVoxelVerts[k] = VoxelCornerToIndex[GaussianIndexToVoxelVerts[k]];
        }
        else {
            numInvalidIndices++;
        }
    }

}


void UGuassianSplatBPLibrary::CreateNiagaraVertexArrays(TArray<float> GaussianDataInput, TArray<FVector3f> TetVerts, TMap< int, FIntTArrayForTMap> GaussianIndexToTetVertIndices, TArray<FVector3f> VoxelVerts, TMap< int, FIntTArrayForTMap> TetVertIndexToVoxelVertex, TArray<FVector3f> MovedVoxelVerts, TArray<int>& GaussianIndexToTetrahedronVerts, TArray<int>& GaussianIndexToVoxelVerts) {
    int numGaussianTetVerts = (GaussianDataInput.Num() / 14)*4;
    int numGaussianVoxelVerts = numGaussianTetVerts * 4;
    GaussianIndexToTetrahedronVerts.SetNum(numGaussianTetVerts);
    GaussianIndexToVoxelVerts.SetNum(numGaussianVoxelVerts);
    for (const TPair< int, FIntTArrayForTMap>& GaussianTetVertsPair : GaussianIndexToTetVertIndices) {
        int GaussianIndex = GaussianTetVertsPair.Key * 14;
        FVector3f GaussianPos = FVector3f(GaussianDataInput[GaussianIndex], GaussianDataInput[GaussianIndex + 1], GaussianDataInput[GaussianIndex + 2]);

        // get verts using vert indices and TetVerts
        TArray<int> TetVertIndices = GaussianTetVertsPair.Value.VertIndices;

        if (TetVertIndices.Num() >= 4 && TetVerts.Num() >= TetVertIndices[0]) {
            // For each Gaussian Tetrahedron Corner
            for (int i = 0; i < 4; i++) {
                FVector3f TetVertex = TetVerts[TetVertIndices[i]];
                if (TetVertIndexToVoxelVertex.Contains(TetVertIndices[i]) && TetVertIndexToVoxelVertex[TetVertIndices[i]].VertIndices.Num() >= 4) {
                    GaussianIndexToTetrahedronVerts[GaussianTetVertsPair.Key + i] = TetVertIndices[i];
                    // For each Tetrahedron corner for the local tet the gaussian tet vert is in
                    int k = 0;
                    for (int VoxelCornerIndex : TetVertIndexToVoxelVertex[TetVertIndices[i]].VertIndices) {
                        GaussianIndexToVoxelVerts[GaussianTetVertsPair.Key + i * 4 + k] = VoxelCornerIndex;
                        k++;
                    }

                }
                else {
                    UKismetSystemLibrary::PrintString(GEngine->GetWorld(), "INVALID INDEX FOR TetVertIndexToVoxelVertex: ");
                    UKismetSystemLibrary::PrintString(GEngine->GetWorld(), FString::FromInt(TetVertIndices[i]));
                }
            }
        }

    }
}

// The below function is adapted from code by @J_Escape from this unreal engine forum post: https://forums.unrealengine.com/t/getting-the-world-position-of-skeletal-mesh-vertex/386765
TArray<FVector3f> UGuassianSplatBPLibrary::GetSkeletonMeshVertices(USkeletalMeshComponent* SkeletalMesh, bool IsMappingPass) {
    TArray<FMatrix44f> CachedRefToLocals;
    SkeletalMesh->GetCurrentRefToLocalMatrices(CachedRefToLocals, 0);
    TArray<FVector3f> OutPositions;
    SkeletalMesh->ComputeSkinnedPositions(SkeletalMesh, OutPositions, CachedRefToLocals, SkeletalMesh->GetSkeletalMeshRenderData()->LODRenderData[0], SkeletalMesh->GetSkeletalMeshRenderData()->LODRenderData[0].SkinWeightVertexBuffer);
    
    TArray<FVector3f> SkeletalMeshVertices;
    SkeletalMeshVertices.SetNum(OutPositions.Num());
    for (int i = 0; i < OutPositions.Num(); i++)
    {
        SkeletalMeshVertices[i] = OutPositions[i];
    }
    // If doing mapping pass, leave positions in local space since they will be mapped to 3DGS's generated mesh's corresponding vertices in local space
    if(IsMappingPass == false)
    {
        FTransform SkeletalMeshWorldTransform = SkeletalMesh->GetComponentTransform();
        for (int i = 0; i < SkeletalMeshVertices.Num(); i++) {
            SkeletalMeshVertices[i] = FVector3f(SkeletalMeshWorldTransform.TransformPosition(FVector(SkeletalMeshVertices[i])));
        }
    }
    return SkeletalMeshVertices;
}

void UGuassianSplatBPLibrary::CreateVoxelVertIndexToSkeletalVertIndex(TArray<FVector3f> VoxelVerts, TArray<FVector3f> SkeletalMeshVerts, TArray<int>& VoxelVertIndexToSkeletalMeshVertIndex) {
    VoxelVertIndexToSkeletalMeshVertIndex.SetNum(VoxelVerts.Num());
    float MaxFoundMinDist = 0.0;
    for (int i = 0; i < VoxelVerts.Num(); i++) {
        int ClosestSkeletalVertIndex = 0;
        float MinDistance = FVector3f::Distance(VoxelVerts[i], SkeletalMeshVerts[0]);
        for (int j = 1; j < SkeletalMeshVerts.Num(); j++) {
            float CurDistance = FVector3f::Distance(VoxelVerts[i], SkeletalMeshVerts[j]);
            if (CurDistance < MinDistance) {
                MinDistance = CurDistance;
                ClosestSkeletalVertIndex = j;
            }
            if (MinDistance < .001) {
                break;
            }
        }
        VoxelVertIndexToSkeletalMeshVertIndex[i] = ClosestSkeletalVertIndex;
        if (MinDistance > MaxFoundMinDist) {
            MaxFoundMinDist = MinDistance;
        }
    }
    UKismetSystemLibrary::PrintString(GEngine->GetWorld(), "Maximum distance for voxel vert to skeletal vert");
    UKismetSystemLibrary::PrintString(GEngine->GetWorld(), FString::SanitizeFloat(MaxFoundMinDist));
}

TArray<int> UGuassianSplatBPLibrary::MakeTriangleIndicesArray(int NumVertices) {
    TArray<int> Indices;
    for (int i = 0; i + 2 < NumVertices; i += 3) {
        Indices.Add(i);
        Indices.Add(i + 1);
        Indices.Add(i + 2);
    }
    return Indices;
}


float UGuassianSplatBPLibrary::GetNumGaussians(FString FilePath)
{
    FString FileContents = "";
    TArray<float> Positions;

    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    if (PlatformFile.FileExists(*FilePath))
    {
        FFileHelper::LoadFileToString(FileContents, *FilePath);

        TArray<FString> PlyFileLines;
        FileContents.ParseIntoArray(PlyFileLines, TEXT("\n"), false);

        FString VertexNumIndicator = "element vertex";
        for (FString CurrentLine : PlyFileLines)
        {
            if (CurrentLine.Len() > 0)
            {
                int32 NumElementsIndex = CurrentLine.Find(VertexNumIndicator);
                if (NumElementsIndex != -1)
                {
                    TArray<FString> DataPoints;
                    CurrentLine.ParseIntoArray(DataPoints, TEXT(" "), false);
                    return FCString::Atof(*DataPoints[2]);
                }
            }
        }
    }
    return 0.0f;
}
