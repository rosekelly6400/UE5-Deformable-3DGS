# Deformable 3D Gaussian Splats

This project is a UE5 plugin for displaying and controlling the movement the 3D Gaussian Splats in Unreal Engine 5. This plugin is generally based on the paper "VR-GS: A Physical Dynamics-Aware Interactive Gaussian Splatting System in Virtual Reality" (Jiang et al.)

## Functionality Overview

With the use of this plugin, you can create a Skeletal Mesh version of a Gaussian Splat, and then control the movement/deformation of the Gaussian Splat based on the movement/deformation of a Skeletal Mesh.

Potential uses include:
- 3DGS Avatars
- 3DGS Objects you can physically interact with/move
- Collision and movement in 3DGS Environments

To go into some more detail on how this functionality works, essentially each Gaussian gets mapped to a set of vertices on the generated mesh and the displacement of those vertices as the mesh is deformed drives the translation and rotation of that Gaussian. I followed the doubled embedding method from the VR-GS paper where each Gaussian is enveloped in a tetrahedron, and each vertex of that tetrahedron is mapped to a tetrahedron making up the overall mesh. Then the collective displacement of these vertices is used to calculate both the translation and rotation the Gaussian should experience to stay in its relative location within the now deformed mesh.

The system for displaying the Gaussian Splat and updating the location and rotation of the splats is a Niagara system.

## Notes and Limitations on Use

- This plugin was made using Unreal Engine 5.8 and has only been tested on 5.8
- Currently this plugin only support ASCII ply files (not binary ply files). The folder "Sample Ply Files" in this repo contains some usable ply files.

## How to Install the Plugin

1. Copy the contents of the "Plugins" folder within this repo into the "Plugins" folder of your UE5.8 project, or just copy over this Plugins folder if your project does not already have a plugins folder. 

2. Then enable this plugin in your project if it is not already enabled by clicking Edit->Plugins and clicking the check box next to Deformable3DGS (should be under "INSTALLED").

## How to Use the Plugin

The Blueprints mentioned in the instructions below should be accessible in the Content Drawer under the folders Deformable3DGS -> 3DGS_Blueprints.

1. Generate Mesh by entering path to ASCII .ply file in parameters of BP_3DGS_MeshGenerator blueprint in scene
2. Convert procedural mesh you just generated to a Static Mesh using the button in the details panel of the procedural mesh. Then generate a skeletal mesh from this static mesh by right clicking on the static mesh in the content drawer and clicking "Convert to Skeletal Mesh".
3. Create desired skeleton and skin weights for the skeletal mesh.
4. From here you can simply create a physics asset for skeletal mesh, and it is now ready to be used in scene. However, if you want to make a 3DGS avatar or character, you can follow the below instructions:

	a. Create control rig and animation sequences for walk, idle, etc

	b. Create Animation Blueprint using animation sequences and attach to character blueprint

5. Now place the asset (such as animation sequence or skeletal mesh) in the scene and place BP_Controlled_3DGS with correct skeletal mesh name and .ply file path in parameters to have the skeletal mesh control the 3DGS movement. You can assign the skeletal mesh the "ControllerMeshMat" inlcuded in the plugin to make it invisible so only the Gaussian Splat is visible.

## Demo Levels

You can also access a zipped UE5 project folder here to see some demo scenes using the plugin right away. Switch between levels by clicking File->Open Level...

https://drive.google.com/file/d/1dr8uMBMFlpm20iNsqB1qs_AFZwRHReBW/view?usp=sharing 

Demo Scenes:

- spiderRagDoll: a scene with a rigged 3DGS avatar and two 3DGS objects the avatar can push around
- CatScene_SpiderCharacter: a scene with a 3DGS avatar and a 3DGS environment that uses a mesh version of the gaussian splat to create collision for the environment. 
- PlantWindSim: a scene with 3DGS environment of a room and two plant 3DGS objects with some gentle wind forces being applied to them to create subtle movement. Moving around this scene may be easier if you change the "Default Pawn Class" in BP_ThirdPersonGameMode (can be accessed via the Content Drawer) to "SpectatorPawn".


## Resources

VR-GS: A Physical Dynamics-Aware Interactive Gaussian Splatting System in Virtual Reality (Jiang et al.): https://yingjiang96.github.io/VR-GS/ 

3D Gaussian Splatting for Real-Time Radiance Field Rendering (Kerbl et al.): https://repo-sam.inria.fr/fungraph/3d-gaussian-splatting/ 

Paul Bourke, Polygonising a Scalar Field: https://paulbourke.net/geometry/polygonise/ 

#### Ply Files
https://www.useblurry.com/read/anatomy-of-a-ply-file

https://developer.playcanvas.com/user-manual/gaussian-splatting/formats/ply/ 

3DGS.zip: A survey on 3D Gaussian Splatting Compression Methods (Bagdasarian et al.) https://arxiv.org/abs/2407.09510

#### Spherical Harmonics
https://cs.dartmouth.edu/~wjarosz/publications/dissertation/appendixB.pdf

https://medium.com/@Mohaneshwaran/spherical-harmonics-004bb5b7f705 

#### Unreal Engine Tutorials and Resources:
https://unrealcommunity.wiki/file-manipulation:-readwrite-5nytg2tu 

Unreal 5 Tutorial: how to build a skeleton and control rig for a static mesh of a theatre light: https://www.youtube.com/watch?v=IxLYuWd5yBU

Baking Animation in UE5: Control Rig to Animation Sequence & Back! : https://www.youtube.com/watch?v=mDEliLixziU

https://forums.unrealengine.com/t/getting-the-world-position-of-skeletal-mesh-vertex/386765

 Creating wind in unreal engine 5 for physics, cloth, and player interaction. : https://www.youtube.com/watch?v=Q26Z7MDFg4Y&t=75s
