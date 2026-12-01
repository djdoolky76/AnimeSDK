#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::StateMachine
{
	inline static constexpr unsigned int ParameterType_TypeDefinitionIndex = 8960;

	enum class ParameterType : ::System::Byte
	{
		Bool = 4,
		Max = 10,
		None = 0,
		Float = 1,
		Trigger = 9,
		Int = 3,
	};
}
