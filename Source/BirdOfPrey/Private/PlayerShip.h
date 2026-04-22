// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BaseShip.h"
#include "PlayerShip.generated.h"

class UAudioComponent;
class USoundAttenuation;

UCLASS()
class APlayerShip : public ABaseShip
{
	GENERATED_BODY()

public:

	APlayerShip();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	FVector2D MaxRelativePlayerOffset;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	float AdjustmentX;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	float AdjustmentY;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	float HoverPitch;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	float InvulnerabilityDuration;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
	USoundAttenuation* HoverAttenuation;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "BirdOfPrey")
	UAudioComponent* HoverAudio;

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	virtual void ApplyAgentInfo(FSAgentInfo NewAgentInfo) override;

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	void MoveRight(float AxisValue);

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	void MoveUp(float AxisValue);

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	void FireWeapon();

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	float GetMaxSpeed();

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	FSAgentInfo GetPlayerAgentInfo();

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	int32 GetPlayerControllerID();

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	FVector2D GetShipAxisAdjustment();

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	FVector GetShipConstantVelocity();

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	FVector CalcOutofBoundsAdjustment();

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	bool HasDiedRecently();
	
};
