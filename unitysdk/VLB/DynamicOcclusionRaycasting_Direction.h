#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int DynamicOcclusionRaycasting_Direction_TypeDefinitionIndex = 59090;

	enum class DynamicOcclusionRaycasting_Direction : ::System::Int32
	{
		Up = 0,
		Down = 1,
		Left = 2,
		Right = 3,
		Max2D = 1,
		Max3D = 3,
	};
}
