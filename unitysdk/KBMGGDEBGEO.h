#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int KBMGGDEBGEO_TypeDefinitionIndex = 63963;

enum class KBMGGDEBGEO : ::System::Int32
{
	NONE = 0,
	CHALLENGE_FINISH = 3,
	CHALLENGE_UPDATE = 2,
	CHALLENGE_START = 1,
	CHALLENGE_ADD_TIME = 6,
	CHALLENGE_FAILED = 5,
	CHALLENGE_SUCCESS = 4,
	CHALLENGE_REDUCE_TIME = 7,
};
