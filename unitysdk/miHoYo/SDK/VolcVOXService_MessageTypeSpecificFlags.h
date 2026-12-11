#pragma once
#include "unitysdk/unitysdk.h"

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService_MessageTypeSpecificFlags_TypeDefinitionIndex = 46574;

	enum class VolcVOXService_MessageTypeSpecificFlags : ::System::Byte
	{
		NO_SEQUENCE = 0,
		POS_SEQUENCE = 1,
		NEG_SEQUENCE = 2,
		NEG_WITH_SEQUENCE = 3,
	};
}
