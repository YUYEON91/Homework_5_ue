// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyActor.generated.h" 

UCLASS()
class HOMEWORK_5_UE_API AMyActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
    AMyActor();



protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
    virtual void Tick(float DeltaTime) override;

    virtual void Move();

    virtual int32 Step();

    float distance(FVector2D first, FVector2D second)
    {
        float dx = first.X - second.X;
        float dy = first.Y - second.Y;
        return FMath::Sqrt(dx * dx + dy * dy);
    }

    float distance(FVector2D first, FVector2D second);

private:

    FVector2D CurrentPosition;
};