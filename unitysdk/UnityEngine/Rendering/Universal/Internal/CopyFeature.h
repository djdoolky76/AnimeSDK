#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class CopyColorPass; }
namespace UnityEngine::Rendering::Universal::Internal { class CopyDepthPass; }
namespace UnityEngine::Rendering::Universal::Internal { class CopyFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14EF0580)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14EF0630)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EF08D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF0500)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CopyFeature_TypeDefinitionIndex = 48364;

	class CopyFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::CopyFeature_PassSettings* passSettings; // 0x20
		::UnityEngine::Rendering::Universal::Internal::CopyColorPass* m_CopyColorPass; // 0x28
		::UnityEngine::Rendering::Universal::Internal::CopyDepthPass* m_CopyDepthPass; // 0x30
		::UnityEngine::Material* m_SamplingMaterial; // 0x38
		::UnityEngine::Material* m_CopyColorMaterial; // 0x40
		::UnityEngine::Material* m_CopyDepthMaterial; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
