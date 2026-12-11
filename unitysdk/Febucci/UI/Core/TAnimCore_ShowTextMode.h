#pragma once
#include "unitysdk/unitysdk.h"

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int TAnimCore_ShowTextMode_TypeDefinitionIndex = 60164;

	enum class TAnimCore_ShowTextMode : ::System::Byte
	{
		Hidden = 0,
		Shown = 1,
		UserTyping = 2,
		Refresh = 3,
	};
}
