#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_BubbleShowType_TypeDefinitionIndex = 13562;

	enum class BubbleModule_BubbleShowType : ::System::Int32
	{
		Emoji = 1,
		Chat = 2,
		Share = 3,
		Demand = 4,
	};
}
