#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AkSpeakerPanningType_TypeDefinitionIndex = 55867;

enum class AkSpeakerPanningType : ::System::Byte
{
	AK_DirectSpeakerAssignment = 0,
	AK_BalanceFadeHeight = 1,
	AK_SteeringPanner = 2,
	AkSpeakerPanning_Last = 3,
};
