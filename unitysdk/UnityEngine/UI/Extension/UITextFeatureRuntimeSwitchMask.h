#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UITextFeatureRuntimeSwitchMask_TypeDefinitionIndex = 74931;

	enum class UITextFeatureRuntimeSwitchMask : ::System::Int32
	{
		None = 0,
		LinkInteraction = 2,
		Default = 3,
		TermInteraction = 4,
		Underline = 1,
	};
}
