#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MLABFKPEBIB_TypeDefinitionIndex = 57031;

enum class MLABFKPEBIB : ::System::Byte
{
	SetAudioPath = 7,
	SetVolumeGain = 4,
	HeadsetChanged = 6,
	Open = 1,
	Terminate = 3,
	Initialize = 0,
	ValidateHandle = 8,
	Close = 2,
	GetJackState = 5,
};
