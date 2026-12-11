#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int CharacterLightShadingLayer_TypeDefinitionIndex = 21452;

	enum class CharacterLightShadingLayer : ::System::UInt32
	{
		None = 0,
		Scene = 1,
		Character = 2,
		All = 4294967295,
	};
}
