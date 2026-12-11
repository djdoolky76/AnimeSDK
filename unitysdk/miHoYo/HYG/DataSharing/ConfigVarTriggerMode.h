#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTriggerMode_TypeDefinitionIndex = 21923;

	enum class ConfigVarTriggerMode : ::System::Int32
	{
		None = 0,
		Refresh = 1,
		DirectValue = 2,
	};
}
