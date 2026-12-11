#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EditorAttr
{
	inline static constexpr unsigned int ValidatorSeverity_TypeDefinitionIndex = 60036;

	enum class ValidatorSeverity : ::System::Int32
	{
		Error = 0,
		Warning = 1,
		Ignore = 2,
	};
}
