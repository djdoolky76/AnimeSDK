#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CornerType_TypeDefinitionIndex = 9961;

	enum class CornerType : ::System::Int32
	{
		V0 = 0,
		V1In = 1,
		V1Out = 2,
		V3 = 3,
	};
}
