#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class SkyAtmospherePass; }
namespace UnityEngine::Rendering::Universal::Internal { class SkyboxFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SKYBOXFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E1C100)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SKYBOXFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14E1BFF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SKYBOXFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E1C0C0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SkyboxFeature_TypeDefinitionIndex = 47873;

	class SkyboxFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::SkyboxFeature_PassSettings* settings; // 0x28
		::UnityEngine::Rendering::Universal::SkyAtmospherePass* _skyAtmospherePass; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SKYBOXFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SKYBOXFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SKYBOXFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}
	};
}
