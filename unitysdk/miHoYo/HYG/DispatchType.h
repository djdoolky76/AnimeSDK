#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DispatchType_TypeDefinitionIndex = 8779;

	enum class DispatchType : ::System::Int32
	{
		CNDebug = 0,
		CNRelease = 1,
		OSDebug = 2,
		OSRelease = 3,
	};
}
