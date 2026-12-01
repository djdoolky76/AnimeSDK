#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int KODNFDHABIP_TypeDefinitionIndex = 81012;

enum class KODNFDHABIP : ::System::Int32
{
	ExhaustedTriggered = 0,
	ExhaustedFinishedByAttack = 1,
	ExhaustedFinishedByStun = 3,
	ExhaustedFinishedByTime = 2,
};
