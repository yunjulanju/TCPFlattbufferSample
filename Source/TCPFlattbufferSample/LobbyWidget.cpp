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
	if (Button_GoSignUp)
	{
		Button_GoSignUp->OnClicked.AddDynamic(this, &ULobbyWidget::OnClickedSignUpButton);
	}
	if (Button_BackTitle)
	{
		Button_BackTitle->OnClicked.AddDynamic(this, &ULobbyWidget::OnClickedBackToTitle);
	}
	if (Button_SendSignUp)
	{
		Button_SendSignUp->OnClicked.AddDynamic(this, &ULobbyWidget::OnClickedSendSignUpButton);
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
		//UE_LOG(LogTemp, Warning, TEXT("OnClickedLoginButton"));
		LobbyPC->RequestLogin(ID, PW);
	}
}

void ULobbyWidget::OnClickedSendSignUpButton()
{
	FString ID = EditableText_ID_SignUp->GetText().ToString();
	FString PW = EditableText_PWD_SignUp->GetText().ToString();
	FString UserName = EditableText_UserName_SignUp->GetText().ToString();
	
	if (ID.IsEmpty() || PW.IsEmpty() || UserName.IsEmpty())
	{
		return;
	}

	if (LobbyPC)
	{
		//UE_LOG(LogTemp, Warning, TEXT("OnClickedLoginButton"));
		LobbyPC->RequestSignup(ID, PW, UserName);
	}
}

void ULobbyWidget::OnClickedBackToTitle()
{
	SwitchPannel(0);
}

void ULobbyWidget::OnClickedSignUpButton()
{
	SwitchPannel(1);
}

void ULobbyWidget::SwitchPannel(int Index)
{
	if (WidgetSwitcher)
	{
		WidgetSwitcher->SetActiveWidgetIndex(Index);
	}
}