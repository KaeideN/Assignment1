// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "BasePowerup.generated.h"

class APlayerShip;
class USphereComponent;
class UParticleSystem;

UCLASS()
class ABasePowerup : public AActor
{
	GENERATED_BODY()

public:

	ABasePowerup();

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "BirdOfPrey")
	USphereComponent* CollisionComponent;

	virtual void BeginPlay() override;

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	virtual void Pick(APlayerShip* Ship);

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	virtual void PlayEffects();
	
};
