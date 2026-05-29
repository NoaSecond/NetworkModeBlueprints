// Copyright Noa Second 2026. All Rights Reserved.
#include "NetworkModeBlueprints.h"

#define LOCTEXT_NAMESPACE "FNetworkModeBlueprintsModule"

void FNetworkModeBlueprintsModule::StartupModule()
{
	// This code will execute after the module is loaded into memory.
	//The exact timing is specified in the .uplugin file per-module
}

void FNetworkModeBlueprintsModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.
	// For modules that support dynamic reloading, we call this function before unloading the module.
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FNetworkModeBlueprintsModule, NetworkModeBlueprints)
