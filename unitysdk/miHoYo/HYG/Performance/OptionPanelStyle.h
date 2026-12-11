#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OptionPanelStyle_TypeDefinitionIndex = 8974;

	enum class OptionPanelStyle : ::System::Int32
	{
		Default = 0,
		MiniGameStyle = 1,
	};
}
