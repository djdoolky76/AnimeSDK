#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int IconLightPolicy_TypeDefinitionIndex = 6496;

	enum class IconLightPolicy : ::System::Int32
	{
		Auto = 0,
		Default = 1,
		DressingRoom = 2,
	};
}
