#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class SkyDomeCloudPass; }
namespace UnityEngine::Rendering::Universal { class SkyDomeCloudPass_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D4A4A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14D4A520)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D4A5B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDFEATURE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D4A470)
#define UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4A570)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SkyDomeCloudFeature_TypeDefinitionIndex = 47347;

	class SkyDomeCloudFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::LayerMask layerMask; // 0x28
		::System::UInt32 renderingLayerMask; // 0x2C
		::UnityEngine::Rendering::Universal::SkyDomeCloudPass* _renderPass; // 0x30
		::UnityEngine::Rendering::Universal::SkyDomeCloudPass_PassSettings* settings; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDFEATURE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDFEATURE_ISACTIVE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYDOMECLOUDFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
