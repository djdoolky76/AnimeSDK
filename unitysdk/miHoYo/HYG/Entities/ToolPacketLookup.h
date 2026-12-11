#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ToolPacketLookup_TypeDefinitionIndex = 11196;

	enum class ToolPacketLookup : ::System::Int32
	{
		None = 0,
		ByConfigId = 1,
		ByMakeGuid = 2,
		ByItemGuid = 3,
	};
}
