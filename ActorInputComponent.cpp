
#include "ActorInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "EnhancedInputComponent.h"
#include "ActorFlyComponent.h"


UActorInputComponent::UActorInputComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
	
}

void UActorInputComponent::HandleFlapInput()
{
	AActor* const InputOwner = GetOwner();
	if (InputOwner == nullptr)
	{
		return;
	}
	UActorFlyComponent* const ActorFlyComponent = InputOwner->FindComponentByClass<UActorFlyComponent>();
	if (ActorFlyComponent == nullptr)
	{
		return;
	}
	ActorFlyComponent->ApplyFlapVelocity();
}

void UActorInputComponent::BeginPlay()
{
	Super::BeginPlay();
	UWorld* const World = GetWorld();
	if (World == nullptr)
	{
		return;
	}
	APlayerController* const PlayerController = World->GetFirstPlayerController();
	if (PlayerController == nullptr)
	{
		return;
	}
	AActor* const InputOwner = GetOwner();
	if (InputOwner == nullptr)
	{
		return;
	}
	InputOwner->EnableInput(PlayerController);
	ULocalPlayer* const LocalPlayer = PlayerController->GetLocalPlayer();
	if (LocalPlayer == nullptr)
	{
		return;
	}
	UEnhancedInputLocalPlayerSubsystem* const InputSubsystem = LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>();
	if (InputSubsystem == nullptr || InputMapping == nullptr)
	{
		return;
	}
	
	InputSubsystem->AddMappingContext(InputMapping, 0);
	UEnhancedInputComponent* const InputComponent = Cast<UEnhancedInputComponent>(InputOwner->InputComponent);
	if (InputComponent == nullptr || FlapAction == nullptr)
	{
		return;
	}
	InputComponent->BindAction(FlapAction, ETriggerEvent::Started, this, &UActorInputComponent::HandleFlapInput);
}

