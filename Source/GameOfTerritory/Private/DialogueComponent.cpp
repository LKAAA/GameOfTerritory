// Fill out your copyright notice in the Description page of Project Settings.


#include "DialogueComponent.h"

ADialogueComponent::ADialogueComponent()
{
	PrimaryActorTick.bCanEverTick = false;
}

void ADialogueComponent::StartDialogueAtStep(int32 StartIndex)
{
	ExecuteStep(StartIndex);
}

void ADialogueComponent::AdvanceStep()
{
	ExecuteStep(CurrentStepIndex + 1);
}

void ADialogueComponent::SetDialogueFlag(FName FlagName, bool bValue)
{
	DialogueFlags.Add(FlagName, bValue);
	OnDialogueFlagChanged.Broadcast(FlagName, bValue);
}

bool ADialogueComponent::GetDialogueFlag(FName FlagName) const
{
	const bool* Found = DialogueFlags.Find(FlagName);
	return Found ? *Found : false;
}

void ADialogueComponent::ExecuteStep(int32 StepIndex)
{
	if (!DialogueTable)
	{
		return;
	}

	TArray<FDialogueStep*> Rows;
	DialogueTable->GetAllRows<FDialogueStep>(TEXT("DialogueComponent"), Rows);

	if (!Rows.IsValidIndex(StepIndex))
	{
		OnDialogueEnded.Broadcast();
		return;
	}

	CurrentStepIndex = StepIndex;
	const FDialogueStep& Step = *Rows[StepIndex];

	for (const FDialogueFlagSet& FlagSet : Step.FlagsToSet)
	{
		SetDialogueFlag(FlagSet.FlagName, FlagSet.bValue);
	}

	OnDialogueStepStarted.Broadcast(CurrentStepIndex, Step);
}

void ADialogueComponent::BeginPlay()
{
	Super::BeginPlay();
}

