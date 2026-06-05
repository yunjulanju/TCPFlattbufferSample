// Fill out your copyright notice in the Description page of Project Settings.


#include "LobbyWidget.h"
#include "LobbyPC.h"
#include "Components/Button.h"
#include "Components/EditableText.h"
#include "Components/WidgetSwitcher.h"

void ULobbyWidget::NativeConstruct()
{
	Super::NativeConstruct();

	if (Button_Login)
	{
		Button_Login->OnClicked.AddDynamic(this, &ULobbyWidget::OnClickedLoginButton);
	}
	if (Button_SignUp)
	{
		Button_SignUp->OnClicked.AddDynamic(this, &ULobbyWidget::OnClickedSignUpButton);
	}

	if (auto* PC = GetOwningPlayer())
	{
		LobbyPC = Cast<ALobbyPC>(PC);
	}
}

void ULobbyWidget::OnClickedLoginButton()
{
	FString ID = EditableText_ID->GetText().ToString();
	FString PW = EditableText_PWD->GetText().ToString();

	if (ID.IsEmpty() || PW.IsEmpty())
	{
		return;
	}

	if (LobbyPC)
	{
		UE_LOG(LogTemp, Warning, TEXT("OnClickedLoginButton"));
		LobbyPC->RequestLogin(ID, PW);
	}
}

void ULobbyWidget::OnClickedSignUpButton()
{
	WidgetSwitcher->SetActiveWidgetIndex(1);
}
