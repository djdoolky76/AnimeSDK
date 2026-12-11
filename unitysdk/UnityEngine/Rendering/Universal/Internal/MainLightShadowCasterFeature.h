#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class MainLightShadowCasterPass; }
namespace UnityEngine::Rendering::Universal::Internal { class ReflectionShadowmapSetupPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14EFD240)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14EFD390)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EFD440)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFD470)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MainLightShadowCasterFeature_TypeDefinitionIndex = 48389;

	class MainLightShadowCasterFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass* m_Pass; // 0x28
		::UnityEngine::Rendering::Universal::Internal::ReflectionShadowmapSetupPass* m_ReflectionPass; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
