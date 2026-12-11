# Deformable 3D Gaussian Splats

This project is a UE5 plugin for displaying and controlling the movement the 3D Gaussian Splats in Unreal Engine 5. This plugin is based on the paper "VR-GS: A Physical Dynamics-Aware Interactive Gaussian Splatting System in Virtual Reality" (Jiang et. al)

## Functionality Overview

With the use of this plugin, you can create a Skeletal Mesh version of a Gaussian Splat, and then control the movement/deformation of the Gaussian Splat based on the movement/deformation of a Skeletal Mesh.

Potential uses include:
- 3DGS Avatars
- 3DGS Objects you can physically interact with/move
- Collision and movement in 3DGS Environments

## Notes and Limitations on Use

- This plugin was made using Unreal Engine 5.8 and has only been tested on 5.8
- Currently this plugin only support ASCII ply files (not binary ply files). The folder Sample Ply Files in this repo contains some usable ply files.

## How to Install the Plugin

1. Copy the contents of the "Plugins" folder within this repo into the "Plugins" folder of your UE5.8 project, or just copy over this Plugins folder if your project does not already have a plugins folder. 

2. Then enable this plugin in your project if it is not already enabled by clicking Edit->Plugins and clicking the check box next to Deformable3DGS (should be under "INSTALLED").

## How to Use the Plugin

The Blueprints mentioned in the instructions below should be accessible in the Content Drawer under the folders Deformable3DGS -> 3DGS_Blueprints

## Resources