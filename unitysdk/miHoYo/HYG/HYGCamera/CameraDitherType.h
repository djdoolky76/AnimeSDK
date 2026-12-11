#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraDitherType_TypeDefinitionIndex = 21357;

	enum class CameraDitherType : ::System::Int32
	{
		Collision = 0,
		Ray = 1,
	};
}
