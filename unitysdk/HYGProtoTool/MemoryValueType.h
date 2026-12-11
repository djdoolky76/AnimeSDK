#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryValueType_TypeDefinitionIndex = 35137;

	enum class MemoryValueType : ::System::Int32
	{
		MemoryValueBool = 0,
		MemoryValueInt = 1,
		MemoryValueFloat = 2,
		MemoryValueUint64 = 3,
		MemoryValueUint32 = 4,
	};
}
