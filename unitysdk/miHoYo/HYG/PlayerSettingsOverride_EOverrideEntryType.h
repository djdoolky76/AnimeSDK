#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerSettingsOverride_EOverrideEntryType_TypeDefinitionIndex = 12884;

	enum class PlayerSettingsOverride_EOverrideEntryType : ::System::Int32
	{
		Modify = 0,
		Add = 1,
		Remove = 2,
	};
}
