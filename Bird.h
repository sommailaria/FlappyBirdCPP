
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ActorFlyComponent.h"
#include "ActorInputComponent.h"
#include "Bird.generated.h"

UCLASS()
class FLAPPYBIRDCPP_API ABird : public AActor
{
	GENERATED_BODY()
	
public:	
	ABird();

private:
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* Bird;

	UPROPERTY(VisibleAnywhere)
	UActorFlyComponent* ActorFlyComponent;
	UPROPERTY(VisibleAnywhere)
	UActorInputComponent* ActorInputComponent;


};
