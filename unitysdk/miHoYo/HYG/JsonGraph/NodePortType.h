#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int NodePortType_TypeDefinitionIndex = 6531;

	enum class NodePortType : ::System::Int32
	{
		SingleInput = 1,
		SingleOutput = 2,
		MultiInput = 3,
		MultiOutput = 4,
	};
}
