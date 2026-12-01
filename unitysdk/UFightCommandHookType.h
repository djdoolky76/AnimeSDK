#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int UFightCommandHookType_TypeDefinitionIndex = 29753;

enum class UFightCommandHookType : ::System::Int32
{
	None = 0,
	Error = 3,
	Continue = 2,
	Finish = 1,
};
