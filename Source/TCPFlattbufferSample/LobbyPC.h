// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "LobbyPC.generated.h"

class ULobbyWidget;
class UTCPClientSubsystem;
UCLASS()
class TCPFLATTBUFFERSAMPLE_API ALobbyPC : public APlayerController
{
	GENERATED_BODY()

public:
	UFUNCTION()
	void RequestLogin(FString ID, FString PWD);

	UFUNCTION()
	void RequestSignup(FString ID, FString PWD, FString UserName);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

	UFUNCTION(BlueprintCallable)
	UTCPClientSubsystem* GetTCP();

	UFUNCTION()
	void HandleConnected();

	UFUNCTION()
	void HandleDisconnect();

	UPROPERTY(EditAnywhere)
	TSubclassOf<ULobbyWidget> LobbyWidgetClass;

	TObjectPtr<ULobbyWidget> LobbyWidget;
	
};
