#pragma once
#include "unitysdk/unitysdk.h"

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int TypewriterCore_StartTypewriterMode_TypeDefinitionIndex = 60094;

	enum class TypewriterCore_StartTypewriterMode : ::System::Int32
	{
		FromScriptOnly = 0,
		OnEnable = 1,
		OnShowText = 2,
		AutomaticallyFromAllEvents = 3,
	};
}
