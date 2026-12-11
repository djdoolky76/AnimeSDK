#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class LightingPrePass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredShadingPass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredShadingRenderPass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredShadingRenderPass_Settings; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileGBufferRenderPass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileGBufferRenderPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E299A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14E29800)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E29F90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E29960)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileDeferredShadingFeature_TypeDefinitionIndex = 47915;

	class MobileDeferredShadingFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent gbufferPassEvent; // 0x20
		::System::Int32 gbufferPassOffset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_Settings* gbufferPassSettings; // 0x28
		::System::Boolean useDeferredRenderPass; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::RenderPassEvent deferredPassEvent; // 0x34
		::System::Int32 deferredPassOffset; // 0x38
		::System::Byte _padding1[0x4];
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_Settings* deferredPassSettings; // 0x40
		::System::Boolean enableLightingPrePass; // 0x48
		::System::Boolean lightingPrePassDirectionMode; // 0x49
		::System::Byte _padding2[0x6];
		::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass* m_GBufferRenderPass; // 0x50
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingPass* m_DeferredShadingPass; // 0x58
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass* m_DeferredShadingRenderPass; // 0x60
		::UnityEngine::Rendering::Universal::Internal::LightingPrePass* m_LightingPrePass; // 0x68
		::UnityEngine::Material* _lightingPrePassMaterial; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
