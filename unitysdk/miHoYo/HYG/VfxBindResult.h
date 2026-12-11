#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VfxBindResult_TypeDefinitionIndex = 3021;

	enum class VfxBindResult : ::System::Byte
	{
		Success = 0,
		TargetInvalid = 1,
		Superseded = 2,
		Cancelled = 3,
	};
}
