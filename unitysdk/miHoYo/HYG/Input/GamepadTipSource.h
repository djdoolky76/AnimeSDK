#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int GamepadTipSource_TypeDefinitionIndex = 5989;

	enum class GamepadTipSource : ::System::Int32
	{
		FromNavigation = 0,
		FromSelfConfig = 1,
	};
}
