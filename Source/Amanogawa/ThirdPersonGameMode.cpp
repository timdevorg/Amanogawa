// Fill out your copyright notice in the Description page of Project Settings.


#include "ThirdPersonGameMode.h"
#include "ThirdPersonCharacter.h"

AThirdPersonGameMode::AThirdPersonGameMode()
{
	DefaultPawnClass = AThirdPersonCharacter::StaticClass();
}
