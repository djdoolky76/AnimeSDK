#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int ScreenSwitchType_TypeDefinitionIndex = 51389;

	enum class ScreenSwitchType : ::System::Int32
	{
		Switch = 1,
		Open = 0,
		Close = 2,
	};
}
