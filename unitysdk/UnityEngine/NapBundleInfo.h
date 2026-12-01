#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/NapResourceFileType.h"
#include "unitysdk/UnityEngine/NapResourceLocation.h"

namespace UnityEngine
{
	inline static constexpr unsigned int NapBundleInfo_TypeDefinitionIndex = 7700;

	struct alignas(4) NapBundleInfo
	{
		::System::UInt64 hashName; // 0x10
		::System::UInt32 offset; // 0x18
		::System::UInt32 fileSize; // 0x1C
		::System::UInt64 fileHash; // 0x20
		::UnityEngine::NapResourceLocation location; // 0x28
		::UnityEngine::NapResourceFileType resourceFileType; // 0x2C
	};
}
