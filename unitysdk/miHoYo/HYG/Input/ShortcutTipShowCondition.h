#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ShortcutTipShowCondition_TypeDefinitionIndex = 24702;

	enum class ShortcutTipShowCondition : ::System::Int32
	{
		Always = 0,
		FocusOnly = 1,
	};
}
