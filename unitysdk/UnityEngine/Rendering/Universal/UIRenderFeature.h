#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIFeature; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_ADDPASSES_OFFSET UNITYSDK_OFFSET(0x14D4DFD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_CANDRAWHANDEDOFFFINALPOSTBLIT_OFFSET UNITYSDK_OFFSET(0x14D4DD20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D4DF20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_FINDMERGEABLETRANSPARENTBEFOREUI_OFFSET UNITYSDK_OFFSET(0x14D4E0F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_FINDON_OFFSET UNITYSDK_OFFSET(0x14D4E2B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_GET_MERGESTRANSPARENTBEFOREUI_OFFSET UNITYSDK_OFFSET(0x14D4DEB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_ONCREATE_OFFSET UNITYSDK_OFFSET(0x14D4E2F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4DF60)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UIRenderFeature_TypeDefinitionIndex = 47352;

	class UIRenderFeature
	{
	public:
		::UnityEngine::Material* _clearMaterial; // 0x38
		::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature* _transparentBeforeUI; // 0x40
		::System::Boolean _transparentBeforeUISearched; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE__CTOR_OFFSET))(this);
		}

		static ::System::Boolean CanDrawHandedOffFinalPostBlit(::UnityEngine::Camera* ABCD8EA6B9AF75EF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_CANDRAWHANDEDOFFFINALPOSTBLIT_OFFSET))(ABCD8EA6B9AF75EF);
		}

		::System::Boolean get_MergesTransparentBeforeUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_GET_MERGESTRANSPARENTBEFOREUI_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void AddPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_ADDPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		static ::UnityEngine::Rendering::Universal::UIRenderFeature* FindOn(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E)
		{
			return ((::UnityEngine::Rendering::Universal::UIRenderFeature*(*)(::UnityEngine::Rendering::Universal::ScriptableRenderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_FINDON_OFFSET))(B139C40FA156547E);
		}

		::System::Void OnCreate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_ONCREATE_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature* FindMergeableTransparentBeforeUI(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E)
		{
			return ((::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature*(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERFEATURE_FINDMERGEABLETRANSPARENTBEFOREUI_OFFSET))(this, B139C40FA156547E);
		}
	};
}
