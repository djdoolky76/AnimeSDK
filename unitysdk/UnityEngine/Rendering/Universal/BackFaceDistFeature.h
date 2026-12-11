#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class BackFaceDistPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0xCEC3F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0xCEC4070)
#define UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xCEC4030)
#define UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTFEATURE___IFIXBASEPROXY_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0xCEC41F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BackFaceDistFeature_TypeDefinitionIndex = 16654;

	class BackFaceDistFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::UnityEngine::LayerMask layerMask; // 0x24
		::UnityEngine::Shader* overrideShader; // 0x28
		::UnityEngine::Rendering::Universal::BackFaceDistPass* renderPass; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* BB578268137759BE, ::UnityEngine::Rendering::Universal::RenderingData& E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BACKFACEDISTFEATURE___IFIXBASEPROXY_ADDRENDERPASSES_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
