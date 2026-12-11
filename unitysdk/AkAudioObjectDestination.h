#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AkAudioObjectDestination_TypeDefinitionIndex = 55903;

enum class AkAudioObjectDestination : ::System::Int32
{
	eDefault = 0,
	eMainMix = 1,
	ePassthrough = 2,
	eSystemAudioObject = 3,
};
