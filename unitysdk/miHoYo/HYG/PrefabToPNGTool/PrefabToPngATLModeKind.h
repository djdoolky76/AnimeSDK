#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngATLModeKind_TypeDefinitionIndex = 16677;

	enum class PrefabToPngATLModeKind : ::System::Int32
	{
		SuitDisplayATL = 0,
		SuitPoseATL = 1,
		SuitDefaultATL = 2,
		SpecificATL = 3,
	};
}
