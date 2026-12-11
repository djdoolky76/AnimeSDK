#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class ReflectionForwardOpaqueFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D68C20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14D68D50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D68C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D68BB0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ReflectionForwardOpaqueFeature_TypeDefinitionIndex = 47474;

	class ReflectionForwardOpaqueFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::Internal::ReflectionForwardOpaqueFeature_PassSettings* passSettings; // 0x28
		::UnityEngine::Rendering::Universal::Internal::ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass* m_Pass; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_CREATE_OFFSET))(this);
		}
	};
}
