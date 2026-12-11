#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int PenStatus_TypeDefinitionIndex = 61312;

	enum class PenStatus : ::System::Int32
	{
		None = 0,
		Contact = 1,
		Barrel = 2,
		Inverted = 4,
		Eraser = 8,
	};
}
