#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float3.h"

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int CurveUtility_FrenetFrame_TypeDefinitionIndex = 60464;

	struct alignas(4) CurveUtility_FrenetFrame
	{
		::Unity::Mathematics::float3 origin; // 0x10
		::Unity::Mathematics::float3 tangent; // 0x1C
		::Unity::Mathematics::float3 normal; // 0x28
		::Unity::Mathematics::float3 binormal; // 0x34
	};
}
