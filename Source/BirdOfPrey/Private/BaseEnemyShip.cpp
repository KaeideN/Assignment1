// Fill out your copyright notice in the Description page of Project Settings.

#include "BaseEnemyShip.h"
#include "Components/SceneComponent.h"

ABaseEnemyShip::ABaseEnemyShip()
{
	PrimaryActorTick.bCanEverTick = true;

	CentralFireLoc = CreateDefaultSubobject<USceneComponent>(TEXT("CentralFireLoc"));
	CentralFireLoc->SetupAttachment(RootComponent);
}

void ABaseEnemyShip::BeginPlay()
{
	Super::BeginPlay();
}

void ABaseEnemyShip::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}
