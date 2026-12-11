#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class MainLightShadowCasterPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E5B770)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5B790)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS___C__RENDER_B__40_0_OFFSET UNITYSDK_OFFSET(0x14E5B7A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MainLightShadowCasterPass___c_TypeDefinitionIndex = 48007;

	class MainLightShadowCasterPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__40_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass___c_TypeDefinitionIndex)->GetStaticField(0x29928, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass___c_TypeDefinitionIndex)->GetStaticField(0x29930, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Render_b__40_0(::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS___C__RENDER_B__40_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
