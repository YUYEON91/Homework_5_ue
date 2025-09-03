// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"

// Sets default values
AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
    
    CurrentPosition = FVector2D(0, 0);

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();
	UE_LOG(LogTemp, Warning, TEXT("Hello, World!"));

    Move(); // 액터 이동
    
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

}

int32 AMyActor::Step()
{
    return FMath::RandRange(0, 1);
}


// 액터 이동(X, Y 좌표로)
void AMyActor::Move()
{
    UE_LOG(LogTemp, Warning, TEXT("Start Position: (%.0f, %.0f)"), CurrentPosition.X, CurrentPosition.Y);
    for (int i = 1; i <= 10; i++)
    {
        int32 StepX = Step();
        int32 StepY = Step();

        if (StepX < 2 && StepY < 2)
        {
            CurrentPosition.X += StepX;
            CurrentPosition.Y += StepY;

            UE_LOG(LogTemp, Warning, TEXT("Move to (%.0f, %.0f)"), CurrentPosition.X, CurrentPosition.Y);
        }
        else
        {
            UE_LOG(LogTemp, Warning, TEXT("Invalid move skipped (StepX: %d, StepY: %d)"), StepX, StepY);
        }
    }
    UE_LOG(LogTemp, Warning, TEXT("Final Position: (%.0f, %.0f)"), CurrentPosition.X, CurrentPosition.Y);
}
float AMyActor::distance(FVector2D first, FVector2D second)
{
    float dx = first.X - second.X;
    float dy = first.Y - second.Y;
    return FMath::Sqrt(dx * dx + dy * dy);
}

