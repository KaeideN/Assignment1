// Fill out your copyright notice in the Description page of Project Settings.

#include "BaseWeapon.h"

ABaseWeapon::ABaseWeapon()
{
	PrimaryActorTick.bCanEverTick = true;
}

void ABaseWeapon::BeginPlay()
{
	Super::BeginPlay();
}

void ABaseWeapon::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ABaseWeapon::Fire()
{
}

void ABaseWeapon::StartFire()
{
}

void ABaseWeapon::StopFire()
{
}

bool ABaseWeapon::HasFinishedFiring()
{
	return false;
}

void ABaseWeapon::PlayFireEffects()
{
}

FTransform ABaseWeapon::GetFireEffectSpawnTransform()
{
	return FTransform::Identity;
}
