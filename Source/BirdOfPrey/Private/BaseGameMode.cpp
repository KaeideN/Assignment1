// Fill out your copyright notice in the Description page of Project Settings.

#include "BaseGameMode.h"

void ABaseGameMode::BeginPlay()
{
	Super::BeginPlay();
}

void ABaseGameMode::OnRestartPlayer(AController* NewController)
{
}

FVector ABaseGameMode::GetPowerUpSpawnLocation()
{
	return FVector::ZeroVector;
}

void ABaseGameMode::ConsumeLife()
{
}

bool ABaseGameMode::HasRemainingLives()
{
	return false;
}

float ABaseGameMode::GetDistanceTravelled()
{
	return 0.0f;
}
