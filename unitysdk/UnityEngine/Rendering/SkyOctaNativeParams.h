#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SkyOctaNativeParams_TypeDefinitionIndex = 52007;

	struct alignas(4) SkyOctaNativeParams
	{
		::System::Int32 active; // 0x10
		::System::Int32 hasOcta; // 0x14
		::System::Int32 octaTexture; // 0x18
		::System::Int32 octaSize; // 0x1C
		::System::Int32 material; // 0x20
	};
}
