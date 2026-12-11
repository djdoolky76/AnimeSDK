#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int LightMode_TypeDefinitionIndex = 8502;

	enum class LightMode : ::System::Int32
	{
		Icon = 0,
		OutfitSet = 1,
		HairRack = 2,
	};
}
