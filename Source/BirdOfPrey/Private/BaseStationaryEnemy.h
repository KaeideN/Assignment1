// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BaseGameAgent.h"
#include "BaseStationaryEnemy.generated.h"

class ABaseWeapon;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnStationaryEnemyDied, AController*, Killer, ABaseStationaryEnemy*, DeadEnemy);

UCLASS()
class ABaseStationaryEnemy : public ABaseGameAgent
{
	GENERATED_BODY()

public:

	ABaseStationaryEnemy();

	UPROPERTY(BlueprintAssignable, Category = "BirdOfPrey")
	FOnStationaryEnemyDied OnEnemyDied;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	float Health;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	float MoveSpeed;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	float OutOfBoundsCheckTolerance;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	TSubclassOf<ABaseWeapon> WeaponType;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	FVector WeaponSpawnOffset;

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
	
};
