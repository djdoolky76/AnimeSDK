#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int CDIPOLEBIOH_TypeDefinitionIndex = 97303;

enum class CDIPOLEBIOH : ::System::Byte
{
	Started = 1,
	ReadyForTeardown = 2,
	Completed = 3,
	None = 0,
};
