#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int UEncroachingSegment_TypeDefinitionIndex = 47572;

	struct alignas(4) UEncroachingSegment
	{
		::Unity::Mathematics::float2 a; // 0x10
		::Unity::Mathematics::float2 b; // 0x18
		::System::Int32 index; // 0x20
	};
}
