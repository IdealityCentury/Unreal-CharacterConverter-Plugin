// Copyright LiuZe. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "LZCharacterConverterType.h"
#include "Subsystems/EngineSubsystem.h"

#include "opencc.h"

#include "LZCharacterConverterSubsystem.generated.h"

UCLASS()
class LZCHARACTERCONVERTER_API ULZCharacterConverterSubsystem : public UEngineSubsystem
{
	GENERATED_BODY()

public:
	ULZCharacterConverterSubsystem();
	~ULZCharacterConverterSubsystem();

public:
	/** Initialize the character converter */
	UFUNCTION(BlueprintCallable, Category = "CharacterConverter")
	void InitCharacterConverter(ELZConverterType InConverterType);
	
	/** Convert characters */
	UFUNCTION(BlueprintCallable, Category = "CharacterConverter")
	FString ConvertCharacters(const FString& InText);

private:
	void CloseOpencc();
	
	FString GetOpenCCConfigPath(ELZConverterType InConverterType);

private:
	opencc_t opencc = nullptr;

	bool bOpenCCInitialized = false;
};
