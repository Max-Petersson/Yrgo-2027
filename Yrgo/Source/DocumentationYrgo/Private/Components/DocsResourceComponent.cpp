// Fill out your copyright notice in the Description page of Project Settings.


#include "Components/DocsResourceComponent.h"

// Sets default values for this component's properties
UDocsResourceComponent::UDocsResourceComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void UDocsResourceComponent::BeginPlay()
{
	Super::BeginPlay();

	// ...
	
}


// Called every frame
void UDocsResourceComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

void UDocsResourceComponent::TakeDamage_Implementation(FDamagePayload Payload)
{
	switch(Payload.DamageType)
	{
		case EResourceType::Health:
			CurrentHealth -= Payload.DamageAmount;
			if(CurrentHealth < 0.0f)
			{
				CurrentHealth = 0.0f;
			}
			break;
		case EResourceType::Stamina:
			if(bUsesStamina)
			{
				CurrentStamina -= Payload.DamageAmount;
				if(CurrentStamina < 0.0f)
				{
					CurrentStamina = 0.0f;
				}
			}
			break;
		case EResourceType::Mana:
			// Handle mana damage here if needed
			break;
		default:
			break;
	}

	OnDamageTaken.Broadcast(Payload);
}

