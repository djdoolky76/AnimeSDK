#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/DLSSPreset.h"
#include "unitysdk/UnityEngine/DLSSQuality.h"

namespace UnityEngine
{
	inline static constexpr unsigned int DLSSContextCreateInfo_TypeDefinitionIndex = 52275;

	struct alignas(4) DLSSContextCreateInfo
	{
		::System::UInt32 inputWidth; // 0x10
		::System::UInt32 inputHeight; // 0x14
		::System::UInt32 outputWidth; // 0x18
		::System::UInt32 outputHeight; // 0x1C
		::UnityEngine::DLSSQuality quality; // 0x20
		::UnityEngine::DLSSPreset preset; // 0x24
		::System::Boolean colorHDR; // 0x28
		::System::Boolean motionVectorsLowRes; // 0x29
		::System::Boolean motionVectorsWithJitter; // 0x2A
		::System::Boolean depthReverted; // 0x2B
		::System::Boolean upscaleAlpha; // 0x2C
	};
}
