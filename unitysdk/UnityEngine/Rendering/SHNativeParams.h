#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SHNativeParams_TypeDefinitionIndex = 51939;

	struct alignas(4) SHNativeParams
	{
		::System::Int32 active; // 0x10
		::System::Int32 indirectDiffuseType; // 0x14
		::System::Int32 indirectSpecularType; // 0x18
	};
}
