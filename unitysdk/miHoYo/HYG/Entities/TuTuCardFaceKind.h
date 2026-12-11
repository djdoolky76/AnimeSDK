#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TuTuCardFaceKind_TypeDefinitionIndex = 9935;

	enum class TuTuCardFaceKind : ::System::Byte
	{
		Number = 0,
		ColoredAction = 1,
		Wild = 2,
		Solid = 3,
	};
}
