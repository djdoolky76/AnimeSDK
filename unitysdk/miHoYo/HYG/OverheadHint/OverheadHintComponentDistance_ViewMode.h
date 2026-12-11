#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintComponentDistance_ViewMode_TypeDefinitionIndex = 21843;

	enum class OverheadHintComponentDistance_ViewMode : ::System::Int32
	{
		None = 0,
		InOfSight = 1,
		OutOfSight = 2,
	};
}
