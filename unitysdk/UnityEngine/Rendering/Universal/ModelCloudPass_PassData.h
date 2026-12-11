#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetBinding.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ModelCloudPass_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5E290)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ModelCloudPass_PassData_TypeDefinitionIndex = 47429;

	class ModelCloudPass_PassData : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* targetHandle; // 0x10
		::UnityEngine::Material* mergeMaterial; // 0x18
		::UnityEngine::Camera* camera; // 0x20
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x28
		::UnityEngine::Material* cloudScreenSpaceMaterial; // 0x4D0
		::UnityEngine::Rendering::Universal::ModelCloudPass_PassSettings* settings; // 0x4D8
		::UnityEngine::Rendering::RenderTargetBinding rtBinding; // 0x4E0
		::UnityEngine::Rendering::RenderTargetBinding rtBindingSingle; // 0x538
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT2_R; // 0x590
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT1; // 0x598
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle targetDepthHandle; // 0x5A0
		::System::Int32 width; // 0x5A8
		::UnityEngine::LayerMask layerMask; // 0x5AC
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT2; // 0x5B0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraTargetHandle; // 0x5B8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle RT1_R; // 0x5C0
		::System::Int32 height; // 0x5C8
		::System::UInt32 renderingLayerMask; // 0x5CC
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepthHandle; // 0x5D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
