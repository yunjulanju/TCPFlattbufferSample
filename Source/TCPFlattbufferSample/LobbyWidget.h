// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "LobbyWidget.generated.h"

class UButton;
class UEditableText;
class UWidgetSwitcher;
UCLASS()
class TCPFLATTBUFFERSAMPLE_API ULobbyWidget : public UUserWidget
{
	GENERATED_BODY()

public:

	virtual void NativeConstruct() override;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UWidgetSwitcher> WidgetSwitcher;

	class ALobbyPC* LobbyPC;

	void SwitchPannel(int Index);

	///---------------------Login
	UFUNCTION()
	void OnClickedLoginButton();

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UButton> Button_Login;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UButton> Button_GoSignUp;

	UFUNCTION()
	void OnClickedSignUpButton();

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UEditableText> EditableText_ID;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UEditableText> EditableText_PWD;
	
	///---------------------Signup

	
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UButton> Button_SendSignUp;

	UFUNCTION()
	void OnClickedSendSignUpButton();

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UEditableText> EditableText_ID_SignUp;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UEditableText> EditableText_PWD_SignUp;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UEditableText> EditableText_UserName_SignUp;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UButton> Button_BackTitle;

	UFUNCTION()
	void OnClickedBackToTitle();

	
};
