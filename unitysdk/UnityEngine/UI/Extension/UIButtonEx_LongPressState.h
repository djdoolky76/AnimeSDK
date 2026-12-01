#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UIButtonEx_LongPressState_TypeDefinitionIndex = 83660;

	enum class UIButtonEx_LongPressState : ::System::Int32
	{
		Down = 1,
		Up = 0,
		UpPendingPress = 3,
		UpPendingDown = 4,
		Pressing = 2,
	};
}
