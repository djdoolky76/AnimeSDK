#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/BatchRendererGroup_BRGInstancedPropUpdate__bytes_e__FixedBuffer.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchRendererGroup_BRGInstancedPropUpdate_TypeDefinitionIndex = 52603;

	struct alignas(4) BatchRendererGroup_BRGInstancedPropUpdate
	{
		::System::UInt32 cnk_prop_byte_beg; // 0x10
		::System::UInt16 prop_stride; // 0x14
		::System::UInt16 byte_count; // 0x16
		::UnityEngine::Rendering::BatchRendererGroup_BRGInstancedPropUpdate__bytes_e__FixedBuffer bytes; // 0x18
	};
}
