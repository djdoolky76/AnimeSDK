#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class DeferredPass; }
namespace UnityEngine::Rendering::Universal::Internal { class DeferredPrePass; }
namespace UnityEngine::Rendering::Universal::Internal { class DeferredShadingFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class GBufferPass; }
namespace UnityEngine::Rendering::Universal::Internal { class LightingPrePass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDSHADINGFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14EEBC80)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDSHADINGFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14EEB790)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDSHADINGFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EEC160)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDSHADINGFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EEBBA0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DeferredShadingFeature_TypeDefinitionIndex = 48351;

	class DeferredShadingFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent gBufferPassEvent; // 0x20
		::System::Int32 gBufferOffset; // 0x24
		::UnityEngine::Rendering::Universal::RenderPassEvent deferredPassEvent; // 0x28
		::System::Int32 deferredOffset; // 0x2C
		::System::Boolean enableLightingPrePass; // 0x30
		::System::Boolean lightingPrePassDirectionMode; // 0x31
		::System::Byte _padding0[0x6];
		::UnityEngine::Rendering::Universal::Internal::DeferredShadingFeature_PassSettings* passSettings; // 0x38
		::UnityEngine::Rendering::Universal::Internal::GBufferPass* m_GBufferPass; // 0x40
		::UnityEngine::Rendering::Universal::Internal::DeferredPass* m_DeferredPass; // 0x48
		::UnityEngine::Rendering::Universal::Internal::DeferredPrePass* m_DeferredPrePass; // 0x50
		::UnityEngine::Rendering::Universal::Internal::LightingPrePass* m_LightingPrePass; // 0x58
		::UnityEngine::Material* _deferredPrePassMaterial; // 0x60
		::UnityEngine::Material* _lightingPrePassMaterial; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDSHADINGFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDSHADINGFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDSHADINGFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDSHADINGFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
