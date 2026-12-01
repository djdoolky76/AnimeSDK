#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int TitleShowType_TypeDefinitionIndex = 41219;

	enum class TitleShowType : ::System::Int32
	{
		DailyRefreshTime = 5,
		RefreshTime = 2,
		LastTime = 1,
		WeeklyRefreshTime = 4,
		DiscountLastTime = 6,
		None = 0,
		ActivityTimeExpired = 3,
	};
}
