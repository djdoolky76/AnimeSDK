#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::VFX
{
	inline static constexpr unsigned int VFXCameraXRSettings_TypeDefinitionIndex = 61485;

	struct alignas(4) VFXCameraXRSettings
	{
		::System::UInt32 viewTotal; // 0x10
		::System::UInt32 viewCount; // 0x14
		::System::UInt32 viewOffset; // 0x18
	};
}
