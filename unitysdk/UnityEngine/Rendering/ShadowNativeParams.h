#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShadowNativeParams_TypeDefinitionIndex = 52936;

	struct alignas(4) ShadowNativeParams
	{
		::System::Int32 active; // 0x10
		::System::Int32 hasShadow; // 0x14
		::System::Int32 shadowmapTexture; // 0x18
		::System::Int32 constantBufferOffset; // 0x1C
		::System::Int32 constantBufferSize; // 0x20
		::System::Int32 cascadeCount; // 0x24
	};
}
