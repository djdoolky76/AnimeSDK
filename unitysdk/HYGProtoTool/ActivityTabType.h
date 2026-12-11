#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int ActivityTabType_TypeDefinitionIndex = 30990;

	enum class ActivityTabType : ::System::Int32
	{
		None = 0,
		Hot = 1,
		Discover = 2,
	};
}
