#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int IconLightCategory_TypeDefinitionIndex = 3255;

	enum class IconLightCategory : ::System::Int32
	{
		Unknown = 0,
		Creature = 1,
		Clothing = 2,
		Default = 3,
	};
}
