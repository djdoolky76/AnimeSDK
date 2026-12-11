#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ShallowWaterFeature_ShallowWaterPass_CBuffer_TypeDefinitionIndex = 47692;

	struct alignas(4) ShallowWaterFeature_ShallowWaterPass_CBuffer
	{
		::UnityEngine::Matrix4x4 canvasMatrix; // 0x10
		::UnityEngine::Vector4 textureSize; // 0x50
		::UnityEngine::Vector4 cameraOffsets; // 0x60
		::UnityEngine::Vector4 param; // 0x70
	};
}
