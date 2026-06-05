
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TCPTestActor.generated.h"

class UTCPClientSubsystem;

UCLASS()
	class TCPFLATTBUFFERSAMPLE_API ATCPTestActor : public AActor
{
	GENERATED_BODY()

public:
	// Sets default values for this actor's properties
	ATCPTestActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	UFUNCTION(BlueprintCallable)
	UTCPClientSubsystem* GetTCP();

	UFUNCTION()
	void HandleConnected();

	UFUNCTION()
	void HandleDisconnect();

};