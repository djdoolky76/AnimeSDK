#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBroadcastSeason_SeasonEnum_TypeDefinitionIndex = 8607;

	enum class ConfigVarBroadcastSeason_SeasonEnum : ::System::Int32
	{
		Spring = 0,
		Summer = 1,
		Autumn = 2,
		Winter = 3,
	};
}
