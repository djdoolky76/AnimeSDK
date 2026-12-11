#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingsConditionStringMatch_EMatchType_TypeDefinitionIndex = 21328;

	enum class SettingsConditionStringMatch_EMatchType : ::System::Int32
	{
		Equal = 0,
		NotEqual = 1,
		Contains = 2,
		StartsWith = 3,
		EndsWith = 4,
	};
}
