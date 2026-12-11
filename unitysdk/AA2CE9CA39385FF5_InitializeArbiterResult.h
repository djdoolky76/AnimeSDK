#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AA2CE9CA39385FF5_InitializeArbiterResult_TypeDefinitionIndex = 24211;

enum class AA2CE9CA39385FF5_InitializeArbiterResult : ::System::Byte
{
	Succeeded = 0,
	AlreadyInitialized = 1,
	NameNotFound = 2,
	ParseFailed = 3,
	NameIsNull = 4,
};
