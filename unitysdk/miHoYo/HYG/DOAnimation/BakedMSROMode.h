#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int BakedMSROMode_TypeDefinitionIndex = 12630;

	enum class BakedMSROMode : ::System::Byte
	{
		Off = 0,
		Shadow = 1,
		Fast = 2,
	};
}
