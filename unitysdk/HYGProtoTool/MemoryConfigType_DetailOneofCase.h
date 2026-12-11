#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryConfigType_DetailOneofCase_TypeDefinitionIndex = 30874;

	enum class MemoryConfigType_DetailOneofCase : ::System::Int32
	{
		None = 0,
		Primitive = 100,
		List = 101,
		Queue = 102,
		Map = 103,
	};
}
