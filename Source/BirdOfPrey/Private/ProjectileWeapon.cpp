// Fill out your copyright notice in the Description page of Project Settings.

#include "ProjectileWeapon.h"

AProjectileWeapon::AProjectileWeapon()
{
	PrimaryActorTick.bCanEverTick = true;
}

void AProjectileWeapon::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void AProjectileWeapon::Fire()
{
}

void AProjectileWeapon::PlayFireEffects()
{
}

void AProjectileWeapon::FireProjectile()
{
}

FTransform AProjectileWeapon::GetProjectileSpawnTransform()
{
	return FTransform::Identity;
}

bool AProjectileWeapon::ReadyToFire()
{
	return false;
}
