#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int UEvent_TypeDefinitionIndex = 48067;

	struct alignas(4) UEvent
	{
		::Unity::Mathematics::float2 a; // 0x10
		::Unity::Mathematics::float2 b; // 0x18
		::System::Int32 idx; // 0x20
		::System::Int32 type; // 0x24
	};
}
