#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int LayerType_TypeDefinitionIndex = 6748;

	enum class LayerType : ::System::Byte
	{
		None = 0,
		Tile = 1,
		Entity = 2,
		HLOD = 4,
	};
}
