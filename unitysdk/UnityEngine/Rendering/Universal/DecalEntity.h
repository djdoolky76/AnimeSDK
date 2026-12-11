#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalEntity_TypeDefinitionIndex = 48197;

	struct alignas(4) DecalEntity
	{
		::System::Int32 index; // 0x10
		::System::Int32 version; // 0x14
	};
}
