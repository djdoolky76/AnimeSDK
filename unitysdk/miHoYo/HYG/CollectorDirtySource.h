#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CollectorDirtySource_TypeDefinitionIndex = 15615;

	enum class CollectorDirtySource : ::System::Int32
	{
		None = 0,
		Terrain = 1,
		Entity = 2,
		All = 3,
	};
}
