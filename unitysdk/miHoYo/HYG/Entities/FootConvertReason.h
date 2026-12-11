#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FootConvertReason_TypeDefinitionIndex = 22687;

	enum class FootConvertReason : ::System::UInt32
	{
		Costume = 0,
		Buff = 1,
	};
}
