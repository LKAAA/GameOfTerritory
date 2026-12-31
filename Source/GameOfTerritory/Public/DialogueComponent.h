// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DiaTypes.h"
#include "DialogueComponent.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnDialogueStepStarted, int32, StepIndex, const FDialogueStep&, StepData);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnDialogueFlagChanged, FName, FlagName, bool, bNewValue);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnDialogueEnded);

UCLASS(ClassGroup = (Custom), Blueprintable)
class GAMEOFTERRITORY_API ADialogueComponent : public AActor
{
	GENERATED_BODY()

public:
	ADialogueComponent();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Dialogue")
	TObjectPtr<UDataTable> DialogueTable;

	UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Dialogue|State")
	int32 CurrentStepIndex = 0;

	UPROPERTY(BlueprintReadOnly, Category = "Dialogue|State")
	TMap<FName, bool> DialogueFlags;

	UPROPERTY(BlueprintAssignable, Category = "Dialogue|Events")
	FOnDialogueStepStarted OnDialogueStepStarted;

	UPROPERTY(BlueprintAssignable, Category = "Dialogue|Events")
	FOnDialogueFlagChanged OnDialogueFlagChanged;

	UPROPERTY(BlueprintAssignable, Category = "Dialogue|Events")
	FOnDialogueEnded OnDialogueEnded;

	UFUNCTION(BlueprintCallable, Category = "Dialogue")
	void StartDialogueAtStep(int32 StartIndex = 0);

	UFUNCTION(BlueprintCallable, Category = "Dialogue")
	void AdvanceStep();

	UFUNCTION(BlueprintCallable, Category = "Dialogue")
	void SetDialogueFlag(FName FlagName, bool bValue);

	UFUNCTION(BlueprintPure, Category = "Dialogue")
	bool GetDialogueFlag(FName FlagName) const;

protected:
	virtual void BeginPlay() override;
	void ExecuteStep(int32 StepIndex);
};