#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ScePadTriggerEffectState_TypeDefinitionIndex = 52739;

enum class ScePadTriggerEffectState : ::System::Int32
{
	WeaponFiring = 5,
	WeaponPulling = 4,
	Off = 0,
	FeedbackActive = 2,
	WeaponStandby = 3,
	VibrationActive = 7,
	FeedbackStandby = 1,
	Intercepted = -1,
	VibrationStandby = 6,
};
