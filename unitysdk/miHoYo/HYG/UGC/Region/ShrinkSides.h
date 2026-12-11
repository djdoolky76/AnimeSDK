#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int ShrinkSides_TypeDefinitionIndex = 19428;

	enum class ShrinkSides : ::System::Int32
	{
		None = 0,
		MinX = 1,
		MaxX = 2,
		MinY = 4,
		MaxY = 8,
		All = 15,
	};
}
