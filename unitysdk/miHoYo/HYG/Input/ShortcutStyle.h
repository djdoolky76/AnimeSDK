#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ShortcutStyle_TypeDefinitionIndex = 7841;

	enum class ShortcutStyle : ::System::Int32
	{
		Normal = 0,
		Light = 1,
	};
}
