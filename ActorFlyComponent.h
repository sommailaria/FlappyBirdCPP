
#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ActorFlyComponent.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class FLAPPYBIRDCPP_API UActorFlyComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	UActorFlyComponent();
	void ApplyFlapVelocity();
	
private:
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;
	UPROPERTY(VisibleAnywhere)
	float VerticalVelocity = 0.0f;
	UPROPERTY(EditAnywhere)
	float Gravity = -100.0f;
	UPROPERTY(EditAnywhere)
	float FlapVelocity = 100.0f;
	UPROPERTY(VisibleAnywhere)
	float ForwardVelocity{};
	UPROPERTY(EditAnywhere)
	float Deceleration = 50.0f;
	UPROPERTY(EditAnywhere)
	float ForwardSpeed = 100.0f;
	UPROPERTY(VisibleAnywhere)
	bool bIsGrounded = false;
	UPROPERTY(EditAnywhere)
	float MinimumHeight{};
		
};
