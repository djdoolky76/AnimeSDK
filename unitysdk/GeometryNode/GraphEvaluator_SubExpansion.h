#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace GeometryNode
{
	inline static constexpr unsigned int GraphEvaluator_SubExpansion_TypeDefinitionIndex = 100047;

	struct alignas(4) GraphEvaluator_SubExpansion
	{
		::System::Int32 GroupInputNewId; // 0x10
		::System::Int32 GroupOutputNewId; // 0x14
	};
}
