// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameMode.h"
#include "BaseGameMode.generated.h"

class ABaseGameAgent;
class APlayerShip;
class ABasePowerup;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnEnemyDied, AController*, Killer, ABaseGameAgent*, DeadAgent);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnPlayerDied, AController*, Killer, APlayerShip*, DeadPlayer);

UCLASS()
class ABaseGameMode : public AGameMode
{
	GENERATED_BODY()

public:

	UPROPERTY(BlueprintAssignable, Category = "BirdOfPrey")
	FOnEnemyDied OnEnemyDied;

	UPROPERTY(BlueprintAssignable, Category = "BirdOfPrey")
	FOnPlayerDied OnPlayerDied;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	float MaxRelativePlayerOffset;

	virtual void BeginPlay() override;

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	void OnRestartPlayer(AController* NewController);

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	FVector GetPowerUpSpawnLocation();

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	void ConsumeLife();

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	bool HasRemainingLives();

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	float GetDistanceTravelled();
	
};
