// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "DiaTypes.generated.h"

USTRUCT(BlueprintType)
struct FDialogueFlagSet
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	FName FlagName;

	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	bool bValue = false;
};

USTRUCT(BlueprintType)
struct FDialogueStep : public FTableRowBase
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	FText SpeakerLine;

	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	FText SinglePlayerResponse;

	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	TArray<FDialogueFlagSet> FlagsToSet;
};