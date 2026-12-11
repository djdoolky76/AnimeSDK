#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/int3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UCircle.h"

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int UTriangle_TypeDefinitionIndex = 47826;

	struct alignas(4) UTriangle
	{
		::Unity::Mathematics::float2 va; // 0x10
		::Unity::Mathematics::float2 vb; // 0x18
		::Unity::Mathematics::float2 vc; // 0x20
		::UnityEngine::Rendering::Universal::UTess::UCircle c; // 0x28
		::System::Single area; // 0x34
		::Unity::Mathematics::int3 indices; // 0x38
	};
}
