#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityAtlasChannels_TypeDefinitionIndex = 4332;

	enum class EntityAtlasChannels : ::System::Int32
	{
		None = 0,
		BaseColor = 1,
		MaskMap = 2,
		NormalMap = 4,
		EmissionMap = 8,
		LayeredTexture = 16,
		MatCap = 32,
	};
}
