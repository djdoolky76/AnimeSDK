#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/CameraType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DofOrderValidationContext_TypeDefinitionIndex = 27455;

	struct alignas(4) DofOrderValidationContext
	{
		::System::Boolean hasCameraContext; // 0x10
		::System::Boolean isClientCGMode; // 0x11
		::System::Boolean isHighEndPlatform; // 0x12
		::System::Boolean isPlaying; // 0x13
		::System::Boolean postProcessingEnabled; // 0x14
		::System::Byte _padding0[0x3];
		::UnityEngine::CameraType cameraType; // 0x18
		::System::Boolean isPlanarReflectionCamera; // 0x1C
		::System::Boolean isBlackCanvasEnabled; // 0x1D
		::System::Boolean useFullResOffScreenParticles; // 0x1E
	};
}
