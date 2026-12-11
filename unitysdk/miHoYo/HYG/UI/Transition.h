#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int Transition_TypeDefinitionIndex = 4238;

	enum class Transition : ::System::Int32
	{
		None = 0,
		ColorTint = 1,
		SpriteSwap = 2,
		Scale = 4,
		All = 5,
		Animation = 6,
		IsActive = 7,
		BehaviourIsEnabled = 8,
		LocalizationText = 9,
	};
}
