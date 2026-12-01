#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int OBJMLPKFBAA_TypeDefinitionIndex = 60975;

enum class OBJMLPKFBAA : ::System::Int32
{
	None = 0,
	NotManualUpdate = 4,
	SwitchOff = 2,
	Suspended = 8,
	NoDirector = 3,
	VideoDriven = 6,
	NotHoldWrap = 5,
	NotFinished = 10,
	PlayingReverse = 7,
	NoExtraData = 1,
	InvalidDuration = 9,
};
