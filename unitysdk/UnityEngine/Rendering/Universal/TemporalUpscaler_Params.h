#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalUpscaleQuality.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalUpscaler_Params_TypeDefinitionIndex = 47677;

	struct alignas(4) TemporalUpscaler_Params
	{
		::System::Int32 renderWidth; // 0x10
		::System::Int32 renderHeight; // 0x14
		::System::Int32 displayWidth; // 0x18
		::System::Int32 displayHeight; // 0x1C
		::UnityEngine::Rendering::Universal::TemporalUpscaleQuality quality; // 0x20
		::System::Boolean resetHistory; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single preExposure; // 0x28
		::System::Byte _padding1[0x4];
		::UnityEngine::Rendering::Universal::CameraData cameraData; // 0x30
	};
}
