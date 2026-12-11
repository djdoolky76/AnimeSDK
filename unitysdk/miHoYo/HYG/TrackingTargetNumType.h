#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackingTargetNumType_TypeDefinitionIndex = 32702;

	enum class TrackingTargetNumType : ::System::Int32
	{
		Single = 1,
		All = 2,
	};
}
