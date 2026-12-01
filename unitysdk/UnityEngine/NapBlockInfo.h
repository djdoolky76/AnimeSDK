#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/NapResourceFileType.h"
#include "unitysdk/UnityEngine/NapResourceLocation.h"

namespace UnityEngine
{
	inline static constexpr unsigned int NapBlockInfo_TypeDefinitionIndex = 7701;

	struct alignas(4) NapBlockInfo
	{
		::System::UInt64 blkHashName; // 0x10
		::UnityEngine::NapResourceLocation location; // 0x18
		::UnityEngine::NapResourceFileType resourceFileType; // 0x1C
	};
}
