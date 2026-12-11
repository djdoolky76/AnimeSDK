#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PngMode_TypeDefinitionIndex = 10422;

	enum class PngMode : ::System::Int32
	{
		Icon = 0,
		OutfitSet = 1,
		HairRack = 2,
	};
}
