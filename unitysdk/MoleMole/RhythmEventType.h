#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int RhythmEventType_TypeDefinitionIndex = 87152;

	enum class RhythmEventType : ::System::Int32
	{
		ShowLongPressText = 7,
		ResetPattern = 1,
		ShowSpeedUpText = 6,
		PlayEffect = 3,
		SoundEvent = 98,
		ClassicBeat = 0,
		FinishLevel = 2,
		SwitchInteractSound = 5,
		SwitchGuideSound = 4,
		InteractEvent = 99,
	};
}
