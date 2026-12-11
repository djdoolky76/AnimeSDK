#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceShadows_ScreenSpaceShadowsPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D2D2F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2D310)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS___C__RECORDRENDERGRAPH_B__21_0_OFFSET UNITYSDK_OFFSET(0x14D2D320)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceShadows_ScreenSpaceShadowsPass___c_TypeDefinitionIndex = 47257;

	class ScreenSpaceShadows_ScreenSpaceShadowsPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPass___c_TypeDefinitionIndex)->GetStaticField(0x29228, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__21_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPass___c_TypeDefinitionIndex)->GetStaticField(0x29230, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__21_0(::UnityEngine::Rendering::Universal::ScreenSpaceShadows_ScreenSpaceShadowsPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScreenSpaceShadows_ScreenSpaceShadowsPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS___C__RECORDRENDERGRAPH_B__21_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
