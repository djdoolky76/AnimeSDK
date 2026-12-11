#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrackingDesType_TypeDefinitionIndex = 34766;

	enum class TrackingDesType : ::System::Int32
	{
		None = 0,
		Tree = 1,
		ConditionDes = 2,
	};
}
