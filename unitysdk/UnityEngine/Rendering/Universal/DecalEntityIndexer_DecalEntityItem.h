#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalEntityIndexer_DecalEntityItem_TypeDefinitionIndex = 47350;

	struct alignas(4) DecalEntityIndexer_DecalEntityItem
	{
		::System::Int32 chunkIndex; // 0x10
		::System::Int32 arrayIndex; // 0x14
		::System::Int32 version; // 0x18
	};
}
