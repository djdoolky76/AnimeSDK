#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BatchUploadRecord_TypeDefinitionIndex = 19351;

	struct alignas(4) BatchUploadRecord
	{
		::UnityEngine::RectInt rect; // 0x10
		::System::Int32 stagingTexIndex; // 0x20
	};
}
