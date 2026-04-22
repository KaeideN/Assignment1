// Fill out your copyright notice in the Description page of Project Settings.

#include "PlayerShip.h"
#include "Components/AudioComponent.h"

APlayerShip::APlayerShip()
{
	PrimaryActorTick.bCanEverTick = true;

	HoverAudio = CreateDefaultSubobject<UAudioComponent>(TEXT("HoverAudio"));
	HoverAudio->SetupAttachment(RootComponent);
}

void APlayerShip::BeginPlay()
{
	Super::BeginPlay();
}

void APlayerShip::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void APlayerShip::ApplyAgentInfo(FSAgentInfo NewAgentInfo)
{
}

void APlayerShip::MoveRight(float AxisValue)
{
}

void APlayerShip::MoveUp(float AxisValue)
{
}

void APlayerShip::FireWeapon()
{
}

float APlayerShip::GetMaxSpeed()
{
	return 0.0f;
}

FSAgentInfo APlayerShip::GetPlayerAgentInfo()
{
	return FSAgentInfo();
}

int32 APlayerShip::GetPlayerControllerID()
{
	return 0;
}

FVector2D APlayerShip::GetShipAxisAdjustment()
{
	return FVector2D::ZeroVector;
}

FVector APlayerShip::GetShipConstantVelocity()
{
	return FVector::ZeroVector;
}

FVector APlayerShip::CalcOutofBoundsAdjustment()
{
	return FVector::ZeroVector;
}

bool APlayerShip::HasDiedRecently()
{
	return false;
}
