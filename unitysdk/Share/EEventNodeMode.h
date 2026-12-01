#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EEventNodeMode_TypeDefinitionIndex = 16438;

	enum class EEventNodeMode : ::System::Int16
	{
		OnlyClient = 0,
		ClientRequest = 2,
		OnlyServer = 1,
		EnumCount = 3,
	};
}
