#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEventScope_TypeDefinitionIndex = 8847;

	enum class ConfigVarEventScope : ::System::Int32
	{
		Global = 0,
		Entity = 1,
	};
}
