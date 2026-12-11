#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int WearableLoadingStatus_TypeDefinitionIndex = 12875;

	enum class WearableLoadingStatus : ::System::Int32
	{
		Unloaded = 0,
		Loading = 1,
		Loaded = 2,
		Failed = 3,
	};
}
