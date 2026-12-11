#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIFeature_TransparentBeforeUISettings; }
namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIPass; }
namespace UnityEngine::Rendering::Universal { class UIRenderFeature; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E2A0F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14E2A3E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E2A520)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_GET_CANBEMERGEDINTOUIPASS_OFFSET UNITYSDK_OFFSET(0x14E2A2B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_SUPPORTSNATIVERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14E2A5D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E2A2F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TransparentBeforeUIFeature_TypeDefinitionIndex = 47921;

	class TransparentBeforeUIFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature_TransparentBeforeUISettings* settings; // 0x20
		::System::Int32 offset; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::TransparentBeforeUIPass* transparentBeforeUIPass; // 0x30
		::UnityEngine::Rendering::Universal::UIRenderFeature* _uiRenderFeature; // 0x38
		::System::Boolean _uiRenderFeatureSearched; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean SupportsNativeRenderPass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_SUPPORTSNATIVERENDERPASS_OFFSET))(this);
		}

		::System::Boolean get_CanBeMergedIntoUIPass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIFEATURE_GET_CANBEMERGEDINTOUIPASS_OFFSET))(this);
		}
	};
}
