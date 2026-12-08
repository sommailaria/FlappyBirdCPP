
#include "Bird.h"
#include "Components/StaticMeshComponent.h"

ABird::ABird()
{
 	
	PrimaryActorTick.bCanEverTick = false;
	Bird = CreateDefaultSubobject<UStaticMeshComponent>("BirdMesh");
	RootComponent = Bird;
	ActorFlyComponent = CreateDefaultSubobject<UActorFlyComponent>(TEXT("ActorFlyComponent"));
	ActorInputComponent = CreateDefaultSubobject<UActorInputComponent>(TEXT("ActorInputComponent"));


}
