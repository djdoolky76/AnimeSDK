#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionSpatialType_TypeDefinitionIndex = 2673;

	enum class RegionSpatialType : ::System::Byte
	{
		Unknown = 0,
		GeneralPlaneSpatial = 1,
	};
}
