// Copyright Epic Games, Inc. All Rights Reserved.

#include "Homework_5_ueGameMode.h"
#include "Homework_5_ueCharacter.h"
#include "UObject/ConstructorHelpers.h"

AHomework_5_ueGameMode::AHomework_5_ueGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
