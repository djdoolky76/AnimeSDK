#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int CustomNodeType_TypeDefinitionIndex = 15917;

	enum class CustomNodeType : ::System::Int32
	{
		Action = 1,
		PureFunction = 2,
		Task = 3,
		CustomEvent = 4,
	};
}
