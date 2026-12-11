#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class IndirectLighting_IndirectLightingPass; }
namespace UnityEngine::Rendering::Universal::Internal { class IndirectLighting_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E78F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_CREATE_OFFSET UNITYSDK_OFFSET(0x14E78FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E790F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E78FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING__CTOR_OFFSET UNITYSDK_OFFSET(0x14E79140)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int IndirectLighting_TypeDefinitionIndex = 48139;

	class IndirectLighting : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 renderPassOffset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::IndirectLighting_PassSettings* passSettings; // 0x28
		::UnityEngine::Material* _material; // 0x30
		::UnityEngine::Rendering::Universal::Internal::IndirectLighting_IndirectLightingPass* _pass; // 0x38
		::System::Boolean _initialized; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_ISACTIVE_OFFSET))(this);
		}
	};
}
