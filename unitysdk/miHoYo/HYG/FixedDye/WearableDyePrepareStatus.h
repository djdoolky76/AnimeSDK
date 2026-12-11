#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::FixedDye
{
	inline static constexpr unsigned int WearableDyePrepareStatus_TypeDefinitionIndex = 11130;

	enum class WearableDyePrepareStatus : ::System::Int32
	{
		NotStarted = 0,
		LoadingTextures = 1,
		Compressing = 2,
		Ready = 3,
		NotRequired = 4,
		Fallback = 5,
		Cancelled = 6,
	};
}
