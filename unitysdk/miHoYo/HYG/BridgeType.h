#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BridgeType_TypeDefinitionIndex = 18368;

	enum class BridgeType : ::System::Int32
	{
		Bridge = 0,
		Slope = 1,
	};
}
