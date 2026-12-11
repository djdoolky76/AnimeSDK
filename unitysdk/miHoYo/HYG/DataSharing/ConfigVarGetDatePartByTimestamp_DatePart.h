#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDatePartByTimestamp_DatePart_TypeDefinitionIndex = 20771;

	enum class ConfigVarGetDatePartByTimestamp_DatePart : ::System::Int32
	{
		Year = 0,
		Month = 1,
		Day = 2,
	};
}
