// Fill out your copyright notice in the Description page of Project Settings.


#include "FIrstCharacter.h"

// Sets default values
AFIrstCharacter::AFIrstCharacter()
{
 	// Set this pawn to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AFIrstCharacter::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AFIrstCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AFIrstCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);


}

