#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Map::Icon
{
	inline static constexpr unsigned int MapIconRendererBase_DirectionRelativeToCamera_TypeDefinitionIndex = 12028;

	enum class MapIconRendererBase_DirectionRelativeToCamera : ::System::Int32
	{
		None = 0,
		InRange = 1,
		Up = 2,
		Down = 3,
		Left = 4,
		Right = 5,
	};
}
