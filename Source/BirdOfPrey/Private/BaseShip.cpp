// Fill out your copyright notice in the Description page of Project Settings.

#include "BaseShip.h"
#include "Components/SkeletalMeshComponent.h"

ABaseShip::ABaseShip()
{
	PrimaryActorTick.bCanEverTick = true;

	SkeletalMeshComponent = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("SkeletalMeshComponent"));
	RootComponent = SkeletalMeshComponent;
}

void ABaseShip::BeginPlay()
{
	Super::BeginPlay();
}

void ABaseShip::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ABaseShip::ApplyAgentInfo(FSAgentInfo NewAgentInfo)
{
}
