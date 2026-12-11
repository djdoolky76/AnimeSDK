#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/ArraySlice_1.h"

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int UStar_TypeDefinitionIndex = 47743;

	struct alignas(8) UStar
	{
		::UnityEngine::Rendering::Universal::UTess::ArraySlice_1<::System::Int32> points; // 0x10
		::System::Byte _padding0[0x8];
		::System::Int32 pointCount; // 0x20
	};
}
