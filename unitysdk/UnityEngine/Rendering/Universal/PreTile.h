#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float4.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PreTile_TypeDefinitionIndex = 47277;

	struct alignas(4) PreTile
	{
		::Unity::Mathematics::float4 planeLeft; // 0x10
		::Unity::Mathematics::float4 planeRight; // 0x20
		::Unity::Mathematics::float4 planeBottom; // 0x30
		::Unity::Mathematics::float4 planeTop; // 0x40
	};
}
