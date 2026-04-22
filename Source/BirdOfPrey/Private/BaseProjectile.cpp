// Fill out your copyright notice in the Description page of Project Settings.

#include "BaseProjectile.h"
#include "Components/SphereComponent.h"
#include "GameFramework/ProjectileMovementComponent.h"

ABaseProjectile::ABaseProjectile()
{
	PrimaryActorTick.bCanEverTick = true;

	CollisionComponent = CreateDefaultSubobject<USphereComponent>(TEXT("CollisionComponent"));
	RootComponent = CollisionComponent;

	ProjectileMovement = CreateDefaultSubobject<UProjectileMovementComponent>(TEXT("ProjectileMovement"));
}

void ABaseProjectile::BeginPlay()
{
	Super::BeginPlay();
}

void ABaseProjectile::InitialiseProjectile(FVector InitialVelocity)
{
}

void ABaseProjectile::CleanUpAndDestroy()
{
}

FVector ABaseProjectile::GetInitialVelocity()
{
	return FVector::ZeroVector;
}

void ABaseProjectile::DealDamageTo(AActor* Target)
{
}
