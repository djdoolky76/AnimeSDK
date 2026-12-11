#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTPosMoveLockAxis_TypeDefinitionIndex = 25463;

	enum class PTPosMoveLockAxis : ::System::Int32
	{
		None = 0,
		X = 1,
		Y = 2,
		Z = 4,
	};
}
