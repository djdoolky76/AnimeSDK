#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int AssetLocation_TypeDefinitionIndex = 28454;

	enum class AssetLocation : ::System::Int32
	{
		Streaming = 0,
		External = 1,
	};
}
