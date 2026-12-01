#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace GPUSkinning
{
	inline static constexpr unsigned int GPUAnimMeshEntry_TypeDefinitionIndex = 18553;

	struct alignas(4) GPUAnimMeshEntry
	{
		::System::UInt16 boneCount; // 0x10
		::System::UInt16 reserved; // 0x12
		::System::UInt32 boneOffset; // 0x14
	};
}
