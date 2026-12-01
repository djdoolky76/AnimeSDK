#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace GPUSkinning
{
	inline static constexpr unsigned int GPUAnimHeader_TypeDefinitionIndex = 18551;

	struct alignas(4) GPUAnimHeader
	{
		::System::UInt32 signature; // 0x10
		::System::UInt16 version; // 0x14
		::System::UInt16 boneCount; // 0x16
		::System::UInt16 frameCount; // 0x18
		::System::UInt16 fps; // 0x1A
		::System::UInt16 meshCount; // 0x1C
		::System::Byte isLoop; // 0x1E
		::System::Byte reserved0; // 0x1F
		::System::UInt32 refRootHash; // 0x20
	};
}
