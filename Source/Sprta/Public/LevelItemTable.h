#pragma once

#include "CoreMinimal.h"
#include "LevelItemTable.generated.h"

USTRUCT(BlueprintType)
struct FLevelItemTable
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UDataTable* Wave1ItemTable;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UDataTable* Wave2ItemTable;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UDataTable* Wave3ItemTable;

};
