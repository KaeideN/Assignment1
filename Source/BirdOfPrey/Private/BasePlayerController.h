// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "BasePlayerController.generated.h"

UCLASS()
class ABasePlayerController : public APlayerController
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	bool IsFiring;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	float SavedZoomAmount;

	virtual void BeginPlay() override;

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	void OnPlayerDeath();

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	void SetScreenDimensions(int32 SizeX, int32 SizeY);

	virtual void Reset() override;
	
};
