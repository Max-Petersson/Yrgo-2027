// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "DocsResourceComponent.generated.h"


UENUM(BlueprintType)
enum class EResourceType : uint8
{
	Health UMETA(DisplayName = "Health"),
	Stamina UMETA(DisplayName = "Stamina"),
	Mana UMETA(DisplayName = "Mana"),
};

USTRUCT(BlueprintType)
struct DOCUMENTATIONYRGO_API FDamagePayload
{
	GENERATED_BODY()
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Damage")
	EResourceType DamageType;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Damage")
	float DamageAmount;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Damage")
	AActor* Instigator;
	
	FDamagePayload(EResourceType InType, float InDamageAmount, AActor* Instigator)
	{
		DamageType = InType;
		DamageAmount = InDamageAmount;
		this->Instigator = Instigator;
	}

	FDamagePayload()
		: DamageAmount(0.0f)
		, Instigator(nullptr)
		, DamageType(EResourceType::Health)
	{
	}
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDamageTaken, const FDamagePayload&, DamagePayload);

UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class DOCUMENTATIONYRGO_API UDocsResourceComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	
	UPROPERTY(BlueprintAssignable, Category = "Resources")
	FOnDamageTaken OnDamageTaken;
	// Sets default values for this component's properties
	UDocsResourceComponent();

	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category = "Resources") // BlueprintNativeEvent allows the function to be implemented in both C++ and Blueprints
	void TakeDamage(FDamagePayload Payload);


protected:

	UPROPERTY() // Helps with garbage collection, prevents the object from being destroyed while the component is still using it
	TObjectPtr<UObject> ExamplePtr;
	
	TSoftObjectPtr<UObject> ExampleSoftPtr; // Can be used to reference assets that may not be loaded yet, and can be loaded on demand

	TWeakObjectPtr<UObject> ExampleWeakPtr; // Does not prevent the object from being destroyed, but can be checked for validity before use
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Resources | Health")
	float MaxHealth = 100.0f;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Resources | Health")
	float CurrentHealth = 100.0f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Resources | Stamina")
	bool bUsesStamina = true;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Resources | Stamina", Meta=(EditCondition = "bUsesStamina", EditConditionHides))
	float MaxStamina = 100.0f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Resources | Stamina", Meta = (EditCondition = "bUsesStamina", EditConditionHides))
	float CurrentStamina = 100.0f;

	// Called when the game starts
	virtual void BeginPlay() override;

private:
		
};
