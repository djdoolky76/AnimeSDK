#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DiaphragmDofDebugView_TypeDefinitionIndex = 27903;

	enum class DiaphragmDofDebugView : ::System::Int32
	{
		HoleFilling = 5,
		CocRadius = 1,
		Off = 0,
		ScatterOcclusion = 7,
		TileClassification = 2,
		Background = 4,
		SlightOutOfFocus = 6,
		Foreground = 3,
	};
}
