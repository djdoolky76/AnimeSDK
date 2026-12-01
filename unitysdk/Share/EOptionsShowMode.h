#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EOptionsShowMode_TypeDefinitionIndex = 15864;

	enum class EOptionsShowMode : ::System::Int16
	{
		Challenge = 4,
		Normal = 0,
		Item = 2,
		Event = 1,
		Card = 3,
	};
}
