#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int ParameterType_TypeDefinitionIndex = 48342;

	enum class ParameterType : ::System::Byte
	{
		Float = 1,
		Bool = 3,
		Int = 2,
	};
}
