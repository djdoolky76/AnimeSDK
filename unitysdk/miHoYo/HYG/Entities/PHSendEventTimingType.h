#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHSendEventTimingType_TypeDefinitionIndex = 10077;

	enum class PHSendEventTimingType : ::System::Int32
	{
		Enter = 0,
		Exit = 1,
	};
}
