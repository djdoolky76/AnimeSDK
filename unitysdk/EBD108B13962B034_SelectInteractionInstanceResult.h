#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int EBD108B13962B034_SelectInteractionInstanceResult_TypeDefinitionIndex = 1192;

enum class EBD108B13962B034_SelectInteractionInstanceResult : ::System::Byte
{
	Succeeded = 0,
	AbilitySetNotFound = 1,
	DefaultBeginInteractionAbilityNotFound = 2,
	CustomBeginInteractionAbilityNotFound = 3,
	BeginInteractionAbilityIsNotLifeStateAbility = 4,
	BeginInteractionAbilityHasInvalidLayer = 5,
};
