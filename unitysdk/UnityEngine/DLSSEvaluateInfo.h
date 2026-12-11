#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine
{
	inline static constexpr unsigned int DLSSEvaluateInfo_TypeDefinitionIndex = 52893;

	struct alignas(4) DLSSEvaluateInfo
	{
		::System::UInt32 reset; // 0x10
		::System::Single sharpness; // 0x14
		::System::Single motionVectorScaleX; // 0x18
		::System::Single motionVectorScaleY; // 0x1C
		::System::Single jitterOffsetX; // 0x20
		::System::Single jitterOffsetY; // 0x24
		::System::Single preExposure; // 0x28
		::System::Single frameDeltaTime; // 0x2C
		::System::UInt32 subrectOffsetX; // 0x30
		::System::UInt32 subrectOffsetY; // 0x34
		::System::UInt32 subrectWidth; // 0x38
		::System::UInt32 subrectHeight; // 0x3C
		::System::UInt32 invertXAxis; // 0x40
		::System::UInt32 invertYAxis; // 0x44
	};
}
