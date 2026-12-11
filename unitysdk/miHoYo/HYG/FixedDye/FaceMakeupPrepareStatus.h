#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::FixedDye
{
	inline static constexpr unsigned int FaceMakeupPrepareStatus_TypeDefinitionIndex = 15717;

	enum class FaceMakeupPrepareStatus : ::System::Int32
	{
		Idle = 0,
		LoadingTextures = 1,
		Compressing = 2,
		Ready = 3,
		Fallback = 4,
		Cancelled = 5,
		Removed = 6,
	};
}
