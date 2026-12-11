#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int DispatchErrorCode_TypeDefinitionIndex = 12809;

	enum class DispatchErrorCode : ::System::Int32
	{
		InvalidResultFir = 0,
		NullRegionServerList = 1,
		NoAvailableRegion = 2,
		InvalidResultSec = 3,
		NullRegionInfo = 4,
		NoSelectedRegion = 5,
		RegionInfoError = 6,
		RegionConfigError = 7,
	};
}
