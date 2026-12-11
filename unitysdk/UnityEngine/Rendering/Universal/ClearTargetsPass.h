#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/RTClearFlags.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14EF00D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EF0090)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF00C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ClearTargetsPass_TypeDefinitionIndex = 48360;

	class ClearTargetsPass : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_s_ClearProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ClearTargetsPass_TypeDefinitionIndex)->GetStaticField(0x29E38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS__CTOR_OFFSET))(this);
		}

		static ::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::UniversalRenderer* B139C40FA156547E, ::UnityEngine::Rendering::RTClearFlags EEF1C69E889C6375, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::UniversalRenderer*, ::UnityEngine::Rendering::RTClearFlags, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS_RENDER_OFFSET))(B9480CA17D5C4EE5, B139C40FA156547E, EEF1C69E889C6375, B6E694764F7BA34C);
		}
	};
}
