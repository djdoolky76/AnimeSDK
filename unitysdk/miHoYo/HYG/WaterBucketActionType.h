#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WaterBucketActionType_TypeDefinitionIndex = 424;

	enum class WaterBucketActionType : ::System::Int32
	{
		Unknown = 0,
		Normal = 1,
		Hungry = 2,
	};
}
