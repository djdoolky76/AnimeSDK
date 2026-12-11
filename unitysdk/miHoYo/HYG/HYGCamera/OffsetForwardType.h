#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int OffsetForwardType_TypeDefinitionIndex = 13118;

	enum class OffsetForwardType : ::System::Int32
	{
		World = 0,
		Camera = 1,
		Target = 2,
		Follow = 3,
	};
}
