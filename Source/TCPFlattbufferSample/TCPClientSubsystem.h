// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
//Tick함수 사용하게
#include"Tickable.h"

#include "TCPClientSubsystem.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnTCPConnected);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnTCPDisconnected);

class FSOCKET;
class FTCPRecvWorker;
class FRunnableThread;
UCLASS()
class TCPFLATTBUFFERSAMPLE_API UTCPClientSubsystem : public UGameInstanceSubsystem, public FTickableGameObject
{
	GENERATED_BODY()
	
public:

	virtual void Deinitialize() override;

	UFUNCTION(BlueprintCallable, Category = "TCP")
	bool Connect(const FString& Host, int32 Port);

	UFUNCTION(BlueprintCallable, Category = "TCP")
	void Disconnect();

	UFUNCTION(BlueprintCallable, Category = "TCP")
	bool IsConnected() const;

	UPROPERTY(BlueprintAssignable, Category = "TCP")
	FOnTCPConnected OnTCPConnected;
	UPROPERTY(BlueprintAssignable, Category = "TCP")
	FOnTCPDisconnected OnTCPDisconnected;

	void SendLogin(const FString& UserID, const FString& Password);
	void SendSignup(const FString& UserID, const FString& Password, const FString& UserName);

private:

	FTCPRecvWorker* RecvWorker = nullptr;
	FRunnableThread* RecvThread = nullptr;

	TQueue<TArray<uint8>> RecvQueue;

	TArray<uint8> RecvBuffer;

	void RecvAll();
	bool SendAll(const uint8* Body, uint32 BodyLength);

	FSocket* ServerSocket = nullptr;

	void DispatchPacket();

	virtual void Tick(float DeltaTime) override;

	virtual TStatId GetStatId() const override;
};
