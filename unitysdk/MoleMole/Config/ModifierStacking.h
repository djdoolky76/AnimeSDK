#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ModifierStacking_TypeDefinitionIndex = 85829;

	enum class ModifierStacking : ::System::Int32
	{
		MultipleAllRefresh = 5,
		MultipleRefresh = 4,
		GlobalUnique = 6,
		MultipleAllRefreshNotReplace = 10,
		Prolong = 2,
		Multiple = 3,
		Unique = 0,
		Refresh = 1,
		Replace = 8,
		RefreshByLongTime = 7,
		ReplaceByLongTime = 9,
	};
}
