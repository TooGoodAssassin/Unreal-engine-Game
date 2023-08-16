// Copyright (C) Developed by Pask, Published by Dark Tower Interactive SRL 2021. All Rights Reserved. 


#include "ADSDialoguePartecipantComponent.h"
#include <Engine/GameInstance.h>
#include "ADSDialogueSubsystem.h"
#include <Kismet/GameplayStatics.h>
#include <Animation/AnimInstance.h>
#include <GameFramework/Character.h>
#include <Components/SkeletalMeshComponent.h>

// Sets default values for this component's properties
UADSDialoguePartecipantComponent::UADSDialoguePartecipantComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = false;

	// ...
}


// Called when the game starts
void UADSDialoguePartecipantComponent::BeginPlay()
{
	Super::BeginPlay();

	UGameInstance* GameInstance = UGameplayStatics::GetGameInstance(this);
	UADSDialogueSubsystem* adsSubsystem = GameInstance->GetSubsystem<UADSDialogueSubsystem>();
	adsSubsystem->RegisterParticipant(this);

	for (const auto& dialogue : Dialogues) {
		if (dialogue) {
			dialogue->OnDialogueStarted.AddDynamic(this, &UADSDialoguePartecipantComponent::HandleDialogueStarted);
			dialogue->OnDialogueEnded.AddDynamic(this, &UADSDialoguePartecipantComponent::HandleDialogueEnded);
		}
	}

}

void UADSDialoguePartecipantComponent::EndPlay(EEndPlayReason::Type reason)
{
	Super::EndPlay(reason);
	UGameInstance* GameInstance = UGameplayStatics::GetGameInstance(this);
	UADSDialogueSubsystem* adsSubsystem = GameInstance->GetSubsystem<UADSDialogueSubsystem>();
	adsSubsystem->UnregisterParticipant(PartecipantTag);

	for (const auto& dialogue : Dialogues) {
		if (dialogue) {
			dialogue->OnDialogueStarted.RemoveDynamic(this, &UADSDialoguePartecipantComponent::HandleDialogueStarted);
			dialogue->OnDialogueEnded.RemoveDynamic(this, &UADSDialoguePartecipantComponent::HandleDialogueEnded);
		}
	}
}

bool UADSDialoguePartecipantComponent::TryStartDialogue(int32 dialogueIndex)
{
    if (Dialogues.IsValidIndex(dialogueIndex) && Dialogues[dialogueIndex]->IsValidLowLevelFast()) {
		return Dialogues[dialogueIndex]->StartDialogue(UGameplayStatics::GetPlayerController(this, 0))->IsValidLowLevel();
	}
	UE_LOG(LogTemp, Error, TEXT("No	ADS Dialogue Set!- UADSDialoguePartecipantComponent::TryStartDialogue" ));
	return false;
}

USkeletalMeshComponent* UADSDialoguePartecipantComponent::GetOwnerMesh() 
{
	if (skeletalMesh) {
		return skeletalMesh;
	}

	const ACharacter* CharacterOwner = Cast<ACharacter>(GetOwner());
	if (CharacterOwner) {
		skeletalMesh =  CharacterOwner->GetMesh();
	}
		
	skeletalMesh =  GetOwner()->FindComponentByClass<USkeletalMeshComponent>();
	return skeletalMesh;
	
}

void UADSDialoguePartecipantComponent::PlayAnimationOnCharacterOwner( UAnimMontage* animationTag)
{
	if (GetOwnerMesh()) {

		UAnimInstance* animInstance = skeletalMesh->GetAnimInstance();

		if ( animInstance) {
			animInstance->Montage_Play(animationTag);
		}
	}
}

void UADSDialoguePartecipantComponent::OnDialogueStartedEvent_Implementation()
{

}

void UADSDialoguePartecipantComponent::OnDialogueEndedEvent_Implementation()
{

}

void UADSDialoguePartecipantComponent::HandleDialogueStarted()
{
	OnDialogueStartedEvent();
	OnDialogueStarted.Broadcast();

}

void UADSDialoguePartecipantComponent::HandleDialogueEnded()
{
	OnDialogueEndedEvent();

	OnDialogueEnded.Broadcast();
}

