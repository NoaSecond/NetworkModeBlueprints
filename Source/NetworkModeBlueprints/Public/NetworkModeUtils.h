// Copyright Noa Second 2026. All Rights Reserved.
#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "NetworkModeUtils.generated.h"

class APlayerController;

UCLASS()
class NETWORKMODEBLUEPRINTS_API UNetworkModeUtils : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/** Returns true if the current instance is running as a dedicated server (NetMode == NM_DedicatedServer) */
	UFUNCTION(BlueprintPure, Category = "Network Mode", meta = (WorldContext = "WorldContextObject"))
	static bool IsDedicatedServer(const UObject* WorldContextObject);

	/** Returns true if running in standalone mode (NetMode == NM_Standalone) */
	UFUNCTION(BlueprintPure, Category = "Network Mode", meta = (WorldContext = "WorldContextObject"))
	static bool IsStandaloneMode(const UObject* WorldContextObject);

	/** Returns true if running as a network client (NetMode == NM_Client) */
	UFUNCTION(BlueprintPure, Category = "Network Mode", meta = (WorldContext = "WorldContextObject"))
	static bool IsNetClient(const UObject* WorldContextObject);

	/** Returns true if this instance is acting as a Listen Server (NetMode == NM_ListenServer) */
	UFUNCTION(BlueprintPure, Category = "Network Mode", meta = (WorldContext = "WorldContextObject"))
	static bool IsListenServer(const UObject* WorldContextObject);

	/** Returns true if the game is in Listen Server mode and the provided Controller is the local player controller */
	UFUNCTION(BlueprintPure, Category = "Network Mode", meta = (WorldContext = "WorldContextObject"))
	static bool GetListenClient(const UObject* WorldContextObject, APlayerController* Controller);

	/** Returns true if the game is in Listen Server mode and the given Controller is running on the server side */
	UFUNCTION(BlueprintPure, Category = "Network Mode", meta = (WorldContext = "WorldContextObject", bOnlyIfHost="true"))
	static bool GetListenServer(const UObject* WorldContextObject, APlayerController* Controller, bool bOnlyIfHost = true);
};
