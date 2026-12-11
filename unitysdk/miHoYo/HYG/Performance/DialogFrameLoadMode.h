#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogFrameLoadMode_TypeDefinitionIndex = 19282;

	enum class DialogFrameLoadMode : ::System::Int32
	{
		Static = 0,
		Dynamic = 1,
	};
}
