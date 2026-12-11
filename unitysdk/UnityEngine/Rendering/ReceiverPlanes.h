#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Plane.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ReceiverPlanes_TypeDefinitionIndex = 8844;

	struct alignas(8) ReceiverPlanes
	{
		::Unity::Collections::NativeList_1<::UnityEngine::Plane> planes; // 0x10
	};
}
