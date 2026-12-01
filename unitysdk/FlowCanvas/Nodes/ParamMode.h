#pragma once
#include "unitysdk/unitysdk.h"

namespace FlowCanvas::Nodes
{
	inline static constexpr unsigned int ParamMode_TypeDefinitionIndex = 30299;

	enum class ParamMode : ::System::Int32
	{
		Instance = 4,
		Out = 2,
		Result = 6,
		Undefined = 0,
		In = 1,
		Ref = 3,
	};
}
