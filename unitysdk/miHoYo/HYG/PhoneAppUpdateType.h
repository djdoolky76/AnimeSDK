#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhoneAppUpdateType_TypeDefinitionIndex = 13621;

	enum class PhoneAppUpdateType : ::System::Int32
	{
		None = 0,
		Default = 1,
		BubbleTip = 2,
		UpdateAnim = 3,
	};
}
