#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogCfg_NextRule_TypeDefinitionIndex = 11513;

	enum class DialogCfg_NextRule : ::System::Int32
	{
		Auto = 0,
		GoNext = 1,
		Wait = 2,
	};
}
