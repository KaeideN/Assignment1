// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BaseShip.h"
#include "BaseEnemyShip.generated.h"

class USceneComponent;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnEnemyShipDied, AController*, Killer, ABaseEnemyShip*, DeadShip);

UCLASS()
class ABaseEnemyShip : public ABaseShip
{
	GENERATED_BODY()

public:

	ABaseEnemyShip();

	UPROPERTY(BlueprintAssignable, Category = "BirdOfPrey")
	FOnEnemyShipDied OnEnemyDied;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "BirdOfPrey")
	USceneComponent* CentralFireLoc;

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
	
};
