#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityComponentTool_SpecificTransformType_TypeDefinitionIndex = 10414;

	enum class EntityComponentTool_SpecificTransformType : ::System::Int32
	{
		SingleTarget = 0,
		ListTargets = 1,
		DictionaryTargets = 2,
	};
}
