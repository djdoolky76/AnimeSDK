#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FirstInteractType_TypeDefinitionIndex = 5934;

	enum class FirstInteractType : ::System::Int32
	{
		NpcId = 1,
		IdCfgId = 2,
	};
}
