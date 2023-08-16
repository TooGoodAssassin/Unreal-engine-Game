// Copyright (C) Developed by Pask, Published by Dark Tower Interactive SRL 2021. All Rights Reserved. 


#include "AGSAction.h"

void UAGSAction::Execute(class APlayerController* playerController)
{
	Controller = playerController;
	ExecuteAction(Controller);
}

void UAGSAction::ExecuteAction_Implementation(class APlayerController* playerController)
{

}

UWorld* UAGSAction::GetWorld() const
{
	if(Controller){
		return Controller->GetWorld();
	}
	return nullptr;
}
