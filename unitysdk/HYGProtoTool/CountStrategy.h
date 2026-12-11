#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int CountStrategy_TypeDefinitionIndex = 38363;

	enum class CountStrategy : ::System::Int32
	{
		ByCount = 0,
		ByConfigId = 1,
		ByOccurrence = 2,
	};
}
