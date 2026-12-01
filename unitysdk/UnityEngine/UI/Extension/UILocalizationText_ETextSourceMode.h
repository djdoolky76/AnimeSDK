#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UILocalizationText_ETextSourceMode_TypeDefinitionIndex = 68354;

	enum class UILocalizationText_ETextSourceMode : ::System::Int32
	{
		TextString = 1,
		None = 0,
		Key = 2,
		TextFunc = 3,
	};
}
