#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float3.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int Line_TypeDefinitionIndex = 8121;

	struct alignas(4) Line
	{
		::Unity::Mathematics::float3 m; // 0x10
		::Unity::Mathematics::float3 t; // 0x1C
	};
}
