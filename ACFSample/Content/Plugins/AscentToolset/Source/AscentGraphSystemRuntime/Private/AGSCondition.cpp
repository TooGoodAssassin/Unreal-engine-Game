// Copyright (C) Developed by Pask, Published by Dark Tower Interactive SRL 2021. All Rights Reserved. 


#include "AGSCondition.h"

bool UAGSCondition::Verify( class APlayerController* playerController) 
{
	Controller = playerController;
	return VerifyCondition(Controller);
}
