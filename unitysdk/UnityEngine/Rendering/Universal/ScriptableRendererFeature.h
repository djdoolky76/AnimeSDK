#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingLayerUtils_Event.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingLayerUtils_MaskSize.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_ADDRENDERPASSES_1_OFFSET UNITYSDK_OFFSET(0x14E61DE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E61D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14E61D50)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E61D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E61DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_GET_USEFRAMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14E61CF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_ONCAMERAPRECULL_OFFSET UNITYSDK_OFFSET(0x14E61DF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14E61D60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x14E61D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_REQUIRERENDERINGLAYERS_OFFSET UNITYSDK_OFFSET(0x14E61DC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_SETACTIVE_OFFSET UNITYSDK_OFFSET(0x14E61D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_SETUPRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E61D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_SUPPORTSNATIVERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14E61DB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5C6A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRendererFeature_TypeDefinitionIndex = 48041;

	class ScriptableRendererFeature : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Boolean m_Active; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_useFrameResources()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_GET_USEFRAMERESOURCES_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_DISPOSE_OFFSET))(this);
		}

		::System::Void SetupRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_SETUPRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_ONENABLE_OFFSET))(this);
		}

		::System::Void SetActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_SETACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_ONVALIDATE_OFFSET))(this);
		}

		::System::Boolean SupportsNativeRenderPass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_SUPPORTSNATIVERENDERPASS_OFFSET))(this);
		}

		::System::Boolean RequireRenderingLayers(::System::Boolean FC92677B3FB6B89E, ::System::Boolean EFB98E5EB3224CA6, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event& AF228C5A396F387E, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize& F9349F897CA496C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_Event&, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_REQUIRERENDERINGLAYERS_OFFSET))(this, FC92677B3FB6B89E, EFB98E5EB3224CA6, AF228C5A396F387E, F9349F897CA496C7);
		}

		::System::Boolean get_isActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void AddRenderPasses_1(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_ADDRENDERPASSES_1_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void OnCameraPreCull(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERERFEATURE_ONCAMERAPRECULL_OFFSET))(this, B139C40FA156547E, F8200853BC1864A9);
		}
	};
}
