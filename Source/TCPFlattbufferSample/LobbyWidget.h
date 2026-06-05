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

	///---------------------Login
	UFUNCTION()
	void OnClickedLoginButton();

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UButton> Button_Login;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UEditableText> EditableText_ID;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UEditableText> EditableText_PWD;
	
	///---------------------Login

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UButton> Button_SignUp;
	UFUNCTION()
	void OnClickedSignUpButton();



	
};
