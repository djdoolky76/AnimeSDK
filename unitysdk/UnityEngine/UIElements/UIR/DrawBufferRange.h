#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int DrawBufferRange_TypeDefinitionIndex = 48807;

	struct alignas(4) DrawBufferRange
	{
		::System::Int32 firstIndex; // 0x10
		::System::Int32 indexCount; // 0x14
		::System::Int32 minIndexVal; // 0x18
		::System::Int32 vertsReferenced; // 0x1C
	};
}
