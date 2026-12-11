#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionType_TypeDefinitionIndex = 22568;

	enum class RegionType : ::System::Byte
	{
		Unknown = 0,
		IndoorRoomV1 = 1,
		IndoorCorridorV1 = 2,
		IndoorEntranceV1 = 3,
	};
}
