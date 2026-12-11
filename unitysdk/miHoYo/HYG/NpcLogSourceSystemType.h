#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcLogSourceSystemType_TypeDefinitionIndex = 10191;

	enum class NpcLogSourceSystemType : ::System::Int32
	{
		EventSystem = 1,
		GiftSystem = 2,
		Letter = 3,
	};
}
