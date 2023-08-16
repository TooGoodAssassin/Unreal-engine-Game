// Copyright (C) Developed by Pask, Published by Dark Tower Interactive SRL 2021. All Rights Reserved. 

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include <GameFramework/PlayerController.h>
#include "AGSAction.generated.h"

/**
 * 
 */
UCLASS(Blueprintable, BlueprintType, abstract, EditInlineNew, HideCategories = ("DoNotShow"), CollapseCategories, AutoExpandCategories = ("Default"))
class AGSGRAPHRUNTIME_API UAGSAction : public UObject
{
	GENERATED_BODY()

public:

	void Execute(class APlayerController* playerController);
	
protected:

	UFUNCTION(BlueprintNativeEvent, Category = AGS)
	void ExecuteAction( class APlayerController* playerController);
	virtual void ExecuteAction_Implementation(class APlayerController* playerController); 

	UPROPERTY()
	APlayerController* Controller;

	UWorld* GetWorld() const override ;


};

