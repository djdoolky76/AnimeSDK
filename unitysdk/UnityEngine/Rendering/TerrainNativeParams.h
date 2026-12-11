#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int TerrainNativeParams_TypeDefinitionIndex = 52833;

	struct alignas(4) TerrainNativeParams
	{
		::System::Int32 active; // 0x10
		::System::Int32 onlyUseLowResGrid; // 0x14
		::System::Int32 highResMesh; // 0x18
		::System::Int32 highResMaterial; // 0x1C
		::System::Int32 lowResMesh; // 0x20
		::System::Int32 lowResMaterial; // 0x24
	};
}
