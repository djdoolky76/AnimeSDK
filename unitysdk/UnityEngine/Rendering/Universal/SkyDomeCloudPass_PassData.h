#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetBinding.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class SkyDomeCloudPass_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1A760)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SkyDomeCloudPass_PassData_TypeDefinitionIndex = 47205;

	class SkyDomeCloudPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::SkyDomeCloudPass_PassSettings* settings; // 0x10
		::UnityEngine::Rendering::RenderTargetBinding rtBindingSingle; // 0x18
		::UnityEngine::Material* cloudScreenSpaceMaterial; // 0x70
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* targetHandle; // 0x78
		::UnityEngine::Material* mergeMaterial; // 0x80
		::UnityEngine::Camera* camera; // 0x88
		::UnityEngine::Rendering::RenderTargetBinding rtBinding; // 0x90
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0xE8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT2_R; // 0x590
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraTargetHandle; // 0x598
		::UnityEngine::LayerMask layerMask; // 0x5A0
		::System::Int32 height; // 0x5A4
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle targetDepthHandle; // 0x5A8
		::System::Int32 width; // 0x5B0
		::System::UInt32 renderingLayerMask; // 0x5B4
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT1; // 0x5B8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT2; // 0x5C0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepthHandle; // 0x5C8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT1_R; // 0x5D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
