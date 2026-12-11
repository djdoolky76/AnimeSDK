#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LogicCombineType_TypeDefinitionIndex = 33384;

	enum class LogicCombineType : ::System::Int32
	{
		LogicCombNone = 0,
		LogicCombAnd = 1,
		LogicCombOr = 2,
	};
}
