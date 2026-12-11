#pragma once
#include "unitysdk/unitysdk.h"

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService_SerializationType_TypeDefinitionIndex = 46575;

	enum class VolcVOXService_SerializationType : ::System::Byte
	{
		NO_SERIALIZATION = 0,
		JSON = 1,
	};
}
