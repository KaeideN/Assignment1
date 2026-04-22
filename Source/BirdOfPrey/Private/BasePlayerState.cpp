// Fill out your copyright notice in the Description page of Project Settings.

#include "BasePlayerState.h"

bool ABasePlayerState::HasRemainingLives()
{
	return false;
}

void ABasePlayerState::ConsumeLife()
{
}

void ABasePlayerState::Reinitialise()
{
}

float ABasePlayerState::TakeDamage(float DamageAmount, struct FDamageEvent const& DamageEvent,
	class AController* EventInstigator, AActor* DamageCauser)
{
	return 0.0f;
}

float ABasePlayerState::GetNetPriority(const FVector& ViewPos, const FVector& ViewDir, class AActor* Viewer,
	class AActor* ViewTarget, class UActorChannel* InChannel, float Time, bool bLowBandwidth)
{
	return 0.0f;
}

bool ABasePlayerState::IsNetRelevantFor(const AActor* RealViewer, const AActor* ViewTarget,
	const FVector& SrcLocation) const
{
	return false;
}
