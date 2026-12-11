#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationPassSettings; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationResourceAllocator; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_RDGPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD2ED0B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationFeature_VegetationStreamingPass_RDGPassData_TypeDefinitionIndex = 17990;

	class GPUVegetationFeature_VegetationStreamingPass_RDGPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::CommandBuffer* m_Cmd; // 0x10
		::UnityEngine::Rendering::Universal::GPUVegetationResourceAllocator* m_GfxRsc; // 0x18
		::UnityEngine::Camera* m_Cam; // 0x20
		::UnityEngine::RenderTexture* cameraRenderTarget; // 0x28
		::UnityEngine::Rendering::Universal::GPUVegetationPassSettings* m_Settings; // 0x30
		::System::Int32 cameraRenderingWidth; // 0x38
		::System::Int32 m_DbgNumTiles; // 0x3C
		::UnityEngine::Matrix4x4 cameraMatrixView; // 0x40
		::UnityEngine::Matrix4x4 cameraMatrixProjection; // 0x80
		::System::Int32 cameraRenderingHeight; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS_RDGPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
