#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class DepthNormalOnlyFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class DepthNormalOnlyPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D58FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14D58F50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D59010)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DepthNormalOnlyFeature_TypeDefinitionIndex = 47417;

	class DepthNormalOnlyFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::DepthNormalOnlyFeature_PassSettings* settings; // 0x28
		::UnityEngine::Rendering::Universal::Internal::DepthNormalOnlyPass* m_Pass; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}
	};
}
