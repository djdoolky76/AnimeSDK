#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::NetCode::Interpolation
{
	inline static constexpr unsigned int BufferedInterpolatorUpdateOptions_TypeDefinitionIndex = 61517;

	enum class BufferedInterpolatorUpdateOptions : ::System::Int32
	{
		None = 0,
		ClampToEarliestIfTooEarly = 1,
	};
}
