#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceShadows_ScreenSpaceShadowsPostPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D2DEA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2DEC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS___C__RECORDRENDERGRAPH_B__7_0_OFFSET UNITYSDK_OFFSET(0x14D2DED0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceShadows_ScreenSpaceShadowsPostPass___c_TypeDefinitionIndex = 47260;

	class ScreenSpaceShadows_ScreenSpaceShadowsPostPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__7_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPostPass___c_TypeDefinitionIndex)->GetStaticField(0x29238, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceShadows_ScreenSpaceShadowsPostPass___c_TypeDefinitionIndex)->GetStaticField(0x29240, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__7_0(::UnityEngine::Rendering::Universal::ScreenSpaceShadows_ScreenSpaceShadowsPostPass_PassData* AB574096EC6CB492, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScreenSpaceShadows_ScreenSpaceShadowsPostPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPOSTPASS___C__RECORDRENDERGRAPH_B__7_0_OFFSET))(this, AB574096EC6CB492, EFF8DE3240CAF48C);
		}
	};
}
