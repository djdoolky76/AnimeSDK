#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int NaviLink_Mode_TypeDefinitionIndex = 25045;

	enum class NaviLink_Mode : ::System::Int32
	{
		None = 0,
		Direct = 1,
		Slot = 2,
	};
}
