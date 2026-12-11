#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Video
{
	inline static constexpr unsigned int DisplayType_TypeDefinitionIndex = 21451;

	enum class DisplayType : ::System::Int32
	{
		LocalFull = 0,
		LocalPartial = 1,
		NetworkFull = 2,
		NetworkPartial = 3,
	};
}
