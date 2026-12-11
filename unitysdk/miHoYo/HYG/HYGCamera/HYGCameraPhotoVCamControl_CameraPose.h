#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraPhotoVCamControl_CameraPose_TypeDefinitionIndex = 10428;

	struct alignas(4) HYGCameraPhotoVCamControl_CameraPose
	{
		::UnityEngine::Vector3 lookAtPosition; // 0x10
		::UnityEngine::Vector3 followPosition; // 0x1C
	};
}
