#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int RawWriteReason_TypeDefinitionIndex = 8404;

	enum class RawWriteReason : ::System::Int32
	{
		Construction = 0,
		OfflineConvert = 1,
		EditorBulkReset = 2,
	};
}
