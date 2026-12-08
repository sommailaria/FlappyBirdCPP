
#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ActorInputComponent.generated.h"

class UInputAction;
class UInputMappingContext;

UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class FLAPPYBIRDCPP_API UActorInputComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	UActorInputComponent();

protected:
	// Called when the game starts
	virtual void BeginPlay() override;
private:
	UPROPERTY(EditAnywhere)
	UInputAction* FlapAction = nullptr;
	UPROPERTY(EditAnywhere)
	UInputMappingContext* InputMapping = nullptr;
	void HandleFlapInput();
	
};
