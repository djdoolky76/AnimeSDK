#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DLSSPass_Parameters_TypeDefinitionIndex = 47487;

	struct alignas(4) DLSSPass_Parameters
	{
		::System::Boolean resetHistory; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single preExposure; // 0x14
		::UnityEngine::Rendering::Universal::CameraData cameraData; // 0x18
	};
}
