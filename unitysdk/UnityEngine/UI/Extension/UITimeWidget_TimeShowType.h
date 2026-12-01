#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UITimeWidget_TimeShowType_TypeDefinitionIndex = 84684;

	enum class UITimeWidget_TimeShowType : ::System::Int32
	{
		ShowOne = 2,
		ShowMinuteSecond = 6,
		ShowHourMinute = 3,
		ActivityType = 1,
		OnlyDay = 4,
		ShowHourMinuteSecond = 5,
		DefaultType = 0,
	};
}
