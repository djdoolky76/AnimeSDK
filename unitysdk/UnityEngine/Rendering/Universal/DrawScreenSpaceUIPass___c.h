#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class DrawScreenSpaceUIPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DB3570)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB35B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS___C__RENDEROFFSCREEN_B__12_0_OFFSET UNITYSDK_OFFSET(0x14DB35C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS___C__RENDEROVERLAY_B__13_0_OFFSET UNITYSDK_OFFSET(0x14DB3700)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DrawScreenSpaceUIPass___c_TypeDefinitionIndex = 47636;

	class DrawScreenSpaceUIPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__12_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DrawScreenSpaceUIPass___c_TypeDefinitionIndex)->GetStaticField(0x29358, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DrawScreenSpaceUIPass___c_TypeDefinitionIndex)->GetStaticField(0x29360, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__13_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DrawScreenSpaceUIPass___c_TypeDefinitionIndex)->GetStaticField(0x29368, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RenderOffscreen_b__12_0(::UnityEngine::Rendering::Universal::DrawScreenSpaceUIPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DrawScreenSpaceUIPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS___C__RENDEROFFSCREEN_B__12_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void _RenderOverlay_b__13_0(::UnityEngine::Rendering::Universal::DrawScreenSpaceUIPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DrawScreenSpaceUIPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSCREENSPACEUIPASS___C__RENDEROVERLAY_B__13_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
