#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalTechnique.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class DBufferRenderPass; }
namespace UnityEngine::Rendering::Universal { class DBufferSettings; }
namespace UnityEngine::Rendering::Universal { class DecalCreateDrawCallSystem; }
namespace UnityEngine::Rendering::Universal { class DecalDrawDBufferSystem; }
namespace UnityEngine::Rendering::Universal { class DecalDrawErrorSystem; }
namespace UnityEngine::Rendering::Universal { class DecalDrawFowardEmissiveSystem; }
namespace UnityEngine::Rendering::Universal { class DecalDrawGBufferSystem; }
namespace UnityEngine::Rendering::Universal { class DecalDrawScreenSpaceSystem; }
namespace UnityEngine::Rendering::Universal { class DecalEntityManager; }
namespace UnityEngine::Rendering::Universal { class DecalForwardEmissivePass; }
namespace UnityEngine::Rendering::Universal { class DecalGBufferRenderPass; }
namespace UnityEngine::Rendering::Universal { class DecalPreviewPass; }
namespace UnityEngine::Rendering::Universal { class DecalScreenSpaceRenderPass; }
namespace UnityEngine::Rendering::Universal { class DecalScreenSpaceSettings; }
namespace UnityEngine::Rendering::Universal { class DecalSettings; }
namespace UnityEngine::Rendering::Universal { class DecalSkipCulledSystem; }
namespace UnityEngine::Rendering::Universal { class DecalUpdateCachedSystem; }
namespace UnityEngine::Rendering::Universal { class DecalUpdateCulledSystem; }
namespace UnityEngine::Rendering::Universal { class DecalUpdateCullingGroupSystem; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class ScriptableRendererData; }
namespace UnityEngine::Rendering::Universal { class SharedDecalEntityManager; }
namespace UnityEngine::Rendering::Universal::Internal { class CopyDepthPass; }
namespace UnityEngine::Rendering::Universal::Internal { class DeferredLights; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14DCC410)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_CHANGEADAPTIVEPERFORMANCEDRAWDISTANCES_OFFSET UNITYSDK_OFFSET(0x14DCC3A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14DCCB10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DCD260)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GETDBUFFERSETTINGS_OFFSET UNITYSDK_OFFSET(0x14DCC250)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GETSCREENSPACESETTINGS_OFFSET UNITYSDK_OFFSET(0x14DCC3C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GETTECHNIQUE_1_OFFSET UNITYSDK_OFFSET(0x14DCCB50)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GETTECHNIQUE_2_OFFSET UNITYSDK_OFFSET(0x14DCC390)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GETTECHNIQUE_OFFSET UNITYSDK_OFFSET(0x14DCC2E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GET_INTERMEDIATERENDERING_OFFSET UNITYSDK_OFFSET(0x14DCC9C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GET_ISGLDEVICE_OFFSET UNITYSDK_OFFSET(0x14DB4BF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14DCC3B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GET_SHAREDDECALENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0x14DCD010)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_ONCAMERAPRECULL_OFFSET UNITYSDK_OFFSET(0x14DCC9D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_RECREATESYSTEMSIFNEEDED_OFFSET UNITYSDK_OFFSET(0x14DCC530)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_SETUPRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14DCD040)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_SUPPORTSNATIVERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14DCCB40)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DCC2B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCCBA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalRendererFeature_TypeDefinitionIndex = 47711;

	class DecalRendererFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::UnityEngine::Rendering::Universal::SharedDecalEntityManager** StaticGet__sharedDecalEntityManager_k__BackingField()
		{
			return (::UnityEngine::Rendering::Universal::SharedDecalEntityManager**)Il2CppClass::FromTypeDefinitionIndex(DecalRendererFeature_TypeDefinitionIndex)->GetStaticField(0x29328, 2);
		}
		::UnityEngine::Rendering::Universal::DecalSettings* m_Settings; // 0x20
		::UnityEngine::Shader* m_CopyDepthPS; // 0x28
		::UnityEngine::Shader* m_DBufferClear; // 0x30
		::UnityEngine::Rendering::Universal::DecalTechnique m_Technique; // 0x38
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::DecalScreenSpaceSettings* m_ScreenSpaceSettings; // 0x40
		::System::Boolean m_RecreateSystems; // 0x48
		::System::Byte _padding1[0x7];
		::UnityEngine::Rendering::Universal::Internal::CopyDepthPass* m_CopyDepthPass; // 0x50
		::UnityEngine::Rendering::Universal::DecalPreviewPass* m_DecalPreviewPass; // 0x58
		::UnityEngine::Material* m_CopyDepthMaterial; // 0x60
		::UnityEngine::Rendering::Universal::DecalEntityManager* m_DecalEntityManager; // 0x68
		::UnityEngine::Rendering::Universal::DecalUpdateCachedSystem* m_DecalUpdateCachedSystem; // 0x70
		::UnityEngine::Rendering::Universal::DecalUpdateCullingGroupSystem* m_DecalUpdateCullingGroupSystem; // 0x78
		::UnityEngine::Rendering::Universal::DecalUpdateCulledSystem* m_DecalUpdateCulledSystem; // 0x80
		::UnityEngine::Rendering::Universal::DecalCreateDrawCallSystem* m_DecalCreateDrawCallSystem; // 0x88
		::UnityEngine::Rendering::Universal::DecalDrawErrorSystem* m_DrawErrorSystem; // 0x90
		::UnityEngine::Rendering::Universal::DBufferRenderPass* m_DBufferRenderPass; // 0x98
		::UnityEngine::Rendering::Universal::DecalForwardEmissivePass* m_ForwardEmissivePass; // 0xA0
		::UnityEngine::Rendering::Universal::DecalDrawDBufferSystem* m_DecalDrawDBufferSystem; // 0xA8
		::UnityEngine::Rendering::Universal::DecalDrawFowardEmissiveSystem* m_DecalDrawForwardEmissiveSystem; // 0xB0
		::UnityEngine::Material* m_DBufferClearMaterial; // 0xB8
		::UnityEngine::Rendering::Universal::DecalScreenSpaceRenderPass* m_ScreenSpaceDecalRenderPass; // 0xC0
		::UnityEngine::Rendering::Universal::DecalDrawScreenSpaceSystem* m_DecalDrawScreenSpaceSystem; // 0xC8
		::UnityEngine::Rendering::Universal::DecalSkipCulledSystem* m_DecalSkipCulledSystem; // 0xD0
		::UnityEngine::Rendering::Universal::DecalGBufferRenderPass* m_GBufferRenderPass; // 0xD8
		::UnityEngine::Rendering::Universal::DecalDrawGBufferSystem* m_DrawGBufferSystem; // 0xE0
		::UnityEngine::Rendering::Universal::Internal::DeferredLights* m_DeferredLights; // 0xE8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DBufferSettings* GetDBufferSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DBufferSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GETDBUFFERSETTINGS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DecalTechnique GetTechnique(::UnityEngine::Rendering::Universal::ScriptableRendererData* B139C40FA156547E)
		{
			return ((::UnityEngine::Rendering::Universal::DecalTechnique(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRendererData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GETTECHNIQUE_OFFSET))(this, B139C40FA156547E);
		}

		::System::Void ChangeAdaptivePerformanceDrawDistances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_CHANGEADAPTIVEPERFORMANCEDRAWDISTANCES_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DecalSettings*& get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::DecalSettings*&(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GET_SETTINGS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DecalScreenSpaceSettings* GetScreenSpaceSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DecalScreenSpaceSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GETSCREENSPACESETTINGS_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void OnCameraPreCull(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_ONCAMERAPRECULL_OFFSET))(this, B139C40FA156547E, F8200853BC1864A9);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_CREATE_OFFSET))(this);
		}

		::System::Boolean SupportsNativeRenderPass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_SUPPORTSNATIVERENDERPASS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DecalTechnique GetTechnique_1(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E)
		{
			return ((::UnityEngine::Rendering::Universal::DecalTechnique(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GETTECHNIQUE_1_OFFSET))(this, B139C40FA156547E);
		}

		static ::System::Boolean get_isGLDevice()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GET_ISGLDEVICE_OFFSET))();
		}

		::System::Boolean RecreateSystemsIfNeeded(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_RECREATESYSTEMSIFNEEDED_OFFSET))(this, B139C40FA156547E, F8200853BC1864A9);
		}

		static ::UnityEngine::Rendering::Universal::SharedDecalEntityManager* get_sharedDecalEntityManager()
		{
			return ((::UnityEngine::Rendering::Universal::SharedDecalEntityManager*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GET_SHAREDDECALENTITYMANAGER_OFFSET))();
		}

		::System::Void SetupRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_SETUPRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::UnityEngine::Rendering::Universal::DecalTechnique GetTechnique_2(::System::Boolean FC92677B3FB6B89E, ::System::Boolean B128817D62E8A7A9)
		{
			return ((::UnityEngine::Rendering::Universal::DecalTechnique(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GETTECHNIQUE_2_OFFSET))(this, FC92677B3FB6B89E, B128817D62E8A7A9);
		}

		::System::Boolean get_intermediateRendering()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALRENDERERFEATURE_GET_INTERMEDIATERENDERING_OFFSET))(this);
		}
	};
}
