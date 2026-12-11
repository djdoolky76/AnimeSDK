#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CanvasPass_CameraParamsCache_TypeDefinitionIndex = 47733;

	struct alignas(4) CanvasPass_CameraParamsCache
	{
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Quaternion rotation; // 0x1C
		::UnityEngine::Matrix4x4 projectionMatrix; // 0x2C
		::System::Boolean orthographic; // 0x6C
		::System::Byte _padding0[0x3];
		::System::Single orthographicSize; // 0x70
		::System::Single nearClipPlane; // 0x74
		::System::Single farClipPlane; // 0x78
	};
}
