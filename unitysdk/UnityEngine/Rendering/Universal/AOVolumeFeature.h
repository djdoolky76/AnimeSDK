#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class AOVolumeFeature_AOVolumePass; }
namespace UnityEngine::Rendering::Universal { class AOVolumeFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D97180)
#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14D97320)
#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D97030)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int AOVolumeFeature_TypeDefinitionIndex = 47580;

	class AOVolumeFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::AOVolumeFeature_PassSettings* settings; // 0x20
		::UnityEngine::Rendering::Universal::AOVolumeFeature_AOVolumePass* _pass; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_CREATE_OFFSET))(this);
		}
	};
}
