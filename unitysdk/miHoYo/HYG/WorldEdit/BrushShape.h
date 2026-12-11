#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int BrushShape_TypeDefinitionIndex = 16788;

	enum class BrushShape : ::System::Int32
	{
		Square = 0,
		Circle = 1,
	};
}
