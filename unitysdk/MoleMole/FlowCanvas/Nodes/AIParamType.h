#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int AIParamType_TypeDefinitionIndex = 62820;

	enum class AIParamType : ::System::Int32
	{
		Boolean = 3,
		Float = 0,
		String = 2,
		Int = 1,
	};
}
