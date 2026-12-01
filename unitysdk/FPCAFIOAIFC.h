#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int FPCAFIOAIFC_TypeDefinitionIndex = 95004;

enum class FPCAFIOAIFC : ::System::Int32
{
	SendEvent = 1,
	None = 0,
	SendEventInstant = 2,
	SendCustomEvent = 3,
};
