// Copyright Epic Games, Inc. All Rights Reserved.

#include "Deformable3DGS.h"

#define LOCTEXT_NAMESPACE "FDeformable3DGSModule"

void FDeformable3DGSModule::StartupModule()
{
	// This code will execute after your module is loaded into memory; the exact timing is specified in the .uplugin file per-module
}

void FDeformable3DGSModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FDeformable3DGSModule, Deformable3DGS)