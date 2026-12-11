#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ESettingEntryDisplayType_TypeDefinitionIndex = 13246;

	enum class ESettingEntryDisplayType : ::System::Int32
	{
		TextMap = 0,
		Literally = 1,
		Grade = 2,
	};
}
