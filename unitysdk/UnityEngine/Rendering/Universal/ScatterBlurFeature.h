#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScatterBlurFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal { class ScatterBlurFeature_ScatterBlurPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0xADB4CA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0xADB4A20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xADB4BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xADB49C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE___IFIXBASEPROXY_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0xADB4F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE___IFIXBASEPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xADB4C90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScatterBlurFeature_TypeDefinitionIndex = 5198;

	class ScatterBlurFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::ScatterBlurFeature_PassSettings* passSettings; // 0x28
		::UnityEngine::Material* _material; // 0x30
		::UnityEngine::Rendering::Universal::ScatterBlurFeature_ScatterBlurPass* _pass; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void __iFixBaseProxy_Dispose(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE___IFIXBASEPROXY_DISPOSE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void __iFixBaseProxy_AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE___IFIXBASEPROXY_ADDRENDERPASSES_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
