#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int StarRandomPolicy_TypeDefinitionIndex = 30434;

	enum class StarRandomPolicy : ::System::Int32
	{
		StarRandomNone = 0,
		StarRandomFromScale = 1,
	};
}
