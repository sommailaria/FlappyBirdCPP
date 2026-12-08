
#include "ActorFlyComponent.h"

UActorFlyComponent::UActorFlyComponent()
{
	
	PrimaryComponentTick.bCanEverTick = true;
}

void  UActorFlyComponent::ApplyFlapVelocity()
{
	VerticalVelocity = FlapVelocity;
	ForwardVelocity = ForwardSpeed;
	bIsGrounded = false;
}

void UActorFlyComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	AActor* const Owner = GetOwner();
	if (Owner == nullptr)
	{
		return;
	}
	FVector ActorLocation = Owner->GetActorLocation();
	ForwardVelocity = FMath::Max(ForwardVelocity - (Deceleration * DeltaTime), 0.0f);
	const float HorizontalDisplacement = ForwardVelocity * DeltaTime;
	ActorLocation.X += HorizontalDisplacement;	
	if (!bIsGrounded)
	{
		VerticalVelocity = VerticalVelocity + (Gravity * DeltaTime);
		const float VerticalDisplacement = VerticalVelocity * DeltaTime;	
		ActorLocation.Z += VerticalDisplacement;
		if (ActorLocation.Z <= MinimumHeight)
		{
			ActorLocation.Z = MinimumHeight;
			VerticalVelocity = 0.0f;
			bIsGrounded = true;
		}	
	}
	Owner->SetActorLocation(ActorLocation);
	

}


