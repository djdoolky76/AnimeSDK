#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/FastMemoryFlags.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int FastMemoryDesc_TypeDefinitionIndex = 54302;

	struct alignas(4) FastMemoryDesc
	{
		::System::Boolean inFastMemory; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::FastMemoryFlags flags; // 0x14
		::System::Single residencyFraction; // 0x18
	};
}
