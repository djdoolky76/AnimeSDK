#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SimpleCurveType_TypeDefinitionIndex = 23979;

	enum class SimpleCurveType : ::System::Int32
	{
		Unknown = 0,
		Constant = 1,
		Linear = 2,
		Complex = 3,
	};
}
