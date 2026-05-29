// Copyright Noa Second 2026. All Rights Reserved.
#include "NetworkModeUtils.h"
#include "Engine/World.h"
#include "GameFramework/PlayerController.h"

bool UNetworkModeUtils::IsDedicatedServer(const UObject* WorldContextObject)
{
	if (WorldContextObject)
	{
		if (UWorld* World = WorldContextObject->GetWorld())
		{
			return World->GetNetMode() == NM_DedicatedServer;
		}
	}
	return false;
}

bool UNetworkModeUtils::IsStandaloneMode(const UObject* WorldContextObject)
{
	if (WorldContextObject)
	{
		if (UWorld* World = WorldContextObject->GetWorld())
		{
			return World->GetNetMode() == NM_Standalone;
		}
	}
	return false;
}

bool UNetworkModeUtils::IsNetClient(const UObject* WorldContextObject)
{
	if (WorldContextObject)
	{
		if (UWorld* World = WorldContextObject->GetWorld())
		{
			return World->GetNetMode() == NM_Client;
		}
	}
	return false;
}

bool UNetworkModeUtils::IsListenServer(const UObject* WorldContextObject)
{
	if (WorldContextObject)
	{
		if (UWorld* World = WorldContextObject->GetWorld())
		{
			return World->GetNetMode() == NM_ListenServer;
		}
	}
	return false;
}

bool UNetworkModeUtils::GetListenClient(const UObject* WorldContextObject, APlayerController* Controller)
{
	if (IsListenServer(WorldContextObject) && Controller)
	{
		return Controller->IsLocalController();
	}
	return false;
}

bool UNetworkModeUtils::GetListenServer(const UObject* WorldContextObject, APlayerController* Controller, bool bOnlyIfHost)
{
	if (IsListenServer(WorldContextObject) && Controller)
	{
		if (Controller->HasAuthority())
		{
			if (bOnlyIfHost)
			{
				return Controller->IsLocalController();
			}
			return true;
		}
	}
	return false;
}
