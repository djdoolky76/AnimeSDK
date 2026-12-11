#pragma once
#include "unitysdk/unitysdk.h"

namespace LWGUI::Runtime::LwguiGradient
{
	inline static constexpr unsigned int LwguiGradient_ChannelMask_TypeDefinitionIndex = 61453;

	enum class LwguiGradient_ChannelMask : ::System::Int32
	{
		None = 0,
		Red = 1,
		Green = 2,
		Blue = 4,
		Alpha = 8,
		RGB = 7,
		All = -1,
	};
}
