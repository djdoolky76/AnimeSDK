#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int EBD108B13962B034_GetBeginInteractionAbilityResult_TypeDefinitionIndex = 1193;

enum class EBD108B13962B034_GetBeginInteractionAbilityResult : ::System::Int32
{
	Succeeded = 0,
	DefaultAbilityNotFound = 1,
	CustomAbilityNotFound = 2,
	NotLifeStateAbility = 3,
};
