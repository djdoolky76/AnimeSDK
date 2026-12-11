#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchRendererGroup_BRGStateBitsUpdate_TypeDefinitionIndex = 52604;

	struct alignas(4) BatchRendererGroup_BRGStateBitsUpdate
	{
		::System::UInt32 mask; // 0x10
		::System::UInt32 value; // 0x14
	};
}
