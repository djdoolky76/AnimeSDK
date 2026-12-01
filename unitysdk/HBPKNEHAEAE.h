#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int HBPKNEHAEAE_TypeDefinitionIndex = 90021;

enum class HBPKNEHAEAE : ::System::Int32
{
	UpgradePreconditionNotMet = 3,
	Upgrade = 5,
	RestockPreconditionNotMet = 4,
	None = 0,
	InsufficientOfMaterialAndCurrency = 2,
	InsufficientOfCurrency = 1,
	Restock = 6,
};
