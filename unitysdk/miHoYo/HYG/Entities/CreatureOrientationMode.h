#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureOrientationMode_TypeDefinitionIndex = 4647;

	enum class CreatureOrientationMode : ::System::Byte
	{
		LerpForward = 0,
		CrabLerpForward = 1,
	};
}
