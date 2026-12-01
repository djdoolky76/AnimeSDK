#pragma once
#include "unitysdk/unitysdk.h"

namespace NodeCanvas::Framework
{
	inline static constexpr unsigned int ConditionList_ConditionsCheckMode_TypeDefinitionIndex = 30566;

	enum class ConditionList_ConditionsCheckMode : ::System::Int32
	{
		AllTrueRequired = 0,
		AnyTrueSuffice = 1,
	};
}
