#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int ActivityCompletionGate_TypeDefinitionIndex = 27280;

	enum class ActivityCompletionGate : ::System::Int32
	{
		Auto = 0,
		Gate = 1,
		DontGate = 2,
	};
}
