#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class GrassMotionFeature_GrassMotionPass; }
namespace UnityEngine::Rendering::Universal::Internal { class GrassMotionFeature_GrassMotionPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D153A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14D154F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D155C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D15610)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int GrassMotionFeature_TypeDefinitionIndex = 47202;

	class GrassMotionFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::GrassMotionFeature_GrassMotionPass_Settings* settings; // 0x28
		::UnityEngine::Material* _canvasMaterial; // 0x30
		::UnityEngine::Material* _brushMaterial; // 0x38
		::UnityEngine::Rendering::Universal::Internal::GrassMotionFeature_GrassMotionPass* _pass; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_GRASSMOTIONFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
