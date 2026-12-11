#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PostProcessingData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPipelineMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowData.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"
#include "unitysdk/UnityEngine/Rendering/PerObjectData.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGDATA_GET_ISMOBILERP_OFFSET UNITYSDK_OFFSET(0x14D48340)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderingData_TypeDefinitionIndex = 47446;

	struct alignas(8) RenderingData
	{
		::UnityEngine::Rendering::CommandBuffer* commandBuffer; // 0x10
		::UnityEngine::Rendering::Universal::RenderPipelineMode renderPipelineMode; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::CullingResults cullResults; // 0x20
		::System::Boolean enableGPUCulling; // 0x30
		::System::Byte _padding1[0x7];
		::UnityEngine::Rendering::Universal::CameraData cameraData; // 0x38
		::UnityEngine::Rendering::Universal::LightData lightData; // 0x3F0
		::UnityEngine::Rendering::Universal::ShadowData shadowData; // 0x418
		::UnityEngine::Rendering::Universal::PostProcessingData postProcessingData; // 0x4A0
		::System::Boolean supportsDynamicBatching; // 0x4AC
		::System::Byte _padding2[0x3];
		::UnityEngine::Rendering::PerObjectData perObjectData; // 0x4B0
		::System::Boolean postProcessingEnabled; // 0x4B4
		::System::Boolean needResetCameraProperties; // 0x4B5

		::System::Boolean get_isMobileRP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGDATA_GET_ISMOBILERP_OFFSET))(this);
		}
	};
}
