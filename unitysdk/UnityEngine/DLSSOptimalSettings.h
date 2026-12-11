#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine
{
	inline static constexpr unsigned int DLSSOptimalSettings_TypeDefinitionIndex = 52186;

	struct alignas(4) DLSSOptimalSettings
	{
		::System::UInt32 optimalWidth; // 0x10
		::System::UInt32 optimalHeight; // 0x14
		::System::UInt32 minWidth; // 0x18
		::System::UInt32 minHeight; // 0x1C
		::System::UInt32 maxWidth; // 0x20
		::System::UInt32 maxHeight; // 0x24
		::System::Single sharpness; // 0x28
		::System::Single optimalRenderScale; // 0x2C
		::System::Single minRenderScale; // 0x30
		::System::Single maxRenderScale; // 0x34
		::System::Boolean valid; // 0x38
	};
}
