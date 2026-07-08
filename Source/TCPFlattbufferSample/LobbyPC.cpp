// Fill out your copyright notice in the Description page of Project Settings.


#include "LobbyPC.h"
#include "TCPClientSubSystem.h"
#include "LobbyWidget.h"

void ALobbyPC::BeginPlay()
{
	Super::BeginPlay();

	FInputModeGameAndUI InputMode;
	SetInputMode(InputMode);
	SetShowMouseCursor(true);

	UTCPClientSubsystem* TCP = GetTCP();

	TCP->OnTCPConnected.AddDynamic(this, &ALobbyPC::HandleConnected);
	TCP->OnTCPDisconnected.AddDynamic(this, &ALobbyPC::HandleDisconnect);

	TCP->Connect(TEXT("127.0.0.1"), 35000);	
}

void ALobbyPC::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	UTCPClientSubsystem* TCP = GetTCP();

	TCP->OnTCPConnected.RemoveDynamic(this, &ALobbyPC::HandleConnected);
	TCP->OnTCPDisconnected.RemoveDynamic(this, &ALobbyPC::HandleDisconnect);

	Super::EndPlay(EndPlayReason);
}

UTCPClientSubsystem* ALobbyPC::GetTCP()
{
	UGameInstance* GI = GetGameInstance();
	if (GI)
	{
		return GI->GetSubsystem<UTCPClientSubsystem>();
	}

	return nullptr;
}

void ALobbyPC::HandleConnected()
{
	//UE_LOG(LogTemp, Warning, TEXT("Connected Server"));
	//UTCPClientSubsystem* TCP = GetTCP();
	//TCP->SendLogin(TEXT("junios"), TEXT("12345"));

	if (LobbyWidgetClass && IsLocalController()) //is local player 확인을 하긴 해야 함.
	{
		LobbyWidget = CreateWidget<ULobbyWidget>(GetWorld(), LobbyWidgetClass);
		LobbyWidget->AddToViewport();
	}
}

void ALobbyPC::HandleDisconnect()
{

	UE_LOG(LogTemp, Warning, TEXT("Disonnected Server"));
}

void ALobbyPC::RequestLogin(FString ID, FString PWD)
{
	UTCPClientSubsystem* TCP = GetTCP();

	TCP->SendLogin(ID, PWD);
}

void ALobbyPC::RequestSignup(FString ID, FString PWD, FString UserName)
{
	UTCPClientSubsystem* TCP = GetTCP();

	TCP->SendLogin(ID, PWD);
}
