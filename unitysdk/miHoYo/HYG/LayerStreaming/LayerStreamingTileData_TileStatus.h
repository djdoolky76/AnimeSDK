#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int LayerStreamingTileData_TileStatus_TypeDefinitionIndex = 8595;

	enum class LayerStreamingTileData_TileStatus : ::System::UInt32
	{
		Unloaded = 0,
		Loading = 1,
		Inactive = 2,
		Active = 3,
	};
}
