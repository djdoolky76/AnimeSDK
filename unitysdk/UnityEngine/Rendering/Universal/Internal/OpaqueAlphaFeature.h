#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class OpaqueAlphaFeature_OpaqueAlphaPass; }
namespace UnityEngine::Rendering::Universal::Internal { class OpaqueAlphaFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14DC7340)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14DC7570)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DC7530)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC74F0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OpaqueAlphaFeature_TypeDefinitionIndex = 47701;

	class OpaqueAlphaFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::Internal::OpaqueAlphaFeature_PassSettings* settings; // 0x28
		::UnityEngine::Rendering::Universal::Internal::OpaqueAlphaFeature_OpaqueAlphaPass* _pass; // 0x30
		::UnityEngine::Material* _material; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_CREATE_OFFSET))(this);
		}
	};
}
