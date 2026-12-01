#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int HDKPBOBIPFK_TypeDefinitionIndex = 83264;

enum class HDKPBOBIPFK : ::System::Int32
{
	Registered = 0,
	AlreadySweptThisFrame = 3,
	NoRemainingTime = 2,
	InvalidTarget = 1,
};
