#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MdbDisableSwitch_TypeDefinitionIndex = 7780;

	enum class MdbDisableSwitch : ::System::Int32
	{
		Disable = 0,
		Keep = 1,
	};
}
