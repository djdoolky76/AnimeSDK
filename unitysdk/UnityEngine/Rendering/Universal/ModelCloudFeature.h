#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ModelCloudFeature_CloudResolution.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ModelCloudPass; }
namespace UnityEngine::Rendering::Universal { class ModelCloudPass_PassSettings; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D4E8C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14D4E9B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D4E830)
#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDFEATURE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D4E890)
#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4EBF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ModelCloudFeature_TypeDefinitionIndex = 47368;

	class ModelCloudFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::LayerMask layerMask; // 0x28
		::System::UInt32 renderingLayerMask; // 0x2C
		::UnityEngine::Rendering::Universal::ModelCloudPass* _renderPass; // 0x30
		::UnityEngine::Rendering::Universal::ModelCloudPass_PassSettings* settings; // 0x38
		::UnityEngine::Material* _mergeMaterial; // 0x40
		::UnityEngine::Material* _cloudScreenSpaceMaterial; // 0x48
		::UnityEngine::Rendering::Universal::ModelCloudFeature_CloudResolution _resolution; // 0x50
		::System::Boolean _initialized; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDFEATURE_ISACTIVE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDFEATURE_CREATE_OFFSET))(this);
		}
	};
}
