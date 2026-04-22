// Fill out your copyright notice in the Description page of Project Settings.

#include "BasePowerup.h"
#include "Components/SphereComponent.h"

ABasePowerup::ABasePowerup()
{
	PrimaryActorTick.bCanEverTick = false;

	CollisionComponent = CreateDefaultSubobject<USphereComponent>(TEXT("CollisionComponent"));
	RootComponent = CollisionComponent;
}

void ABasePowerup::BeginPlay()
{
	Super::BeginPlay();
}

void ABasePowerup::Pick(APlayerShip* Ship)
{
}

void ABasePowerup::PlayEffects()
{
}
