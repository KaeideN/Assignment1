// Fill out your copyright notice in the Description page of Project Settings.

#include "BaseAIController.h"

void ABaseAIController::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ABaseAIController::OnPossess(APawn* PossessedPawn)
{
	Super::OnPossess(PossessedPawn);
}

void ABaseAIController::CheckFire()
{
}

bool ABaseAIController::ShouldStartFiring()
{
	return false;
}

bool ABaseAIController::ShouldStopFiring()
{
	return false;
}

bool ABaseAIController::ShouldUpdateAim()
{
	return false;
}

void ABaseAIController::UpdateAim()
{
}

void ABaseAIController::StartFire()
{
}

void ABaseAIController::StopFire()
{
}

bool ABaseAIController::IsAlive()
{
	return false;
}

void ABaseAIController::AimAt(AActor* Target)
{
}
