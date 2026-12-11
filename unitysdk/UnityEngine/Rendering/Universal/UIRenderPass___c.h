#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class UIRenderPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E81750)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E81770)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS___C__RECORDPASS_B__11_0_OFFSET UNITYSDK_OFFSET(0x14E81780)
#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS___C__SUBPASSES_B__13_0_OFFSET UNITYSDK_OFFSET(0x14E817C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UIRenderPass___c_TypeDefinitionIndex = 48146;

	class UIRenderPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::UIRenderPassData*>** StaticGet___9__11_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::UIRenderPassData*>**)Il2CppClass::FromTypeDefinitionIndex(UIRenderPass___c_TypeDefinitionIndex)->GetStaticField(0x29B50, 2);
		}
		static ::System::Action_2<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::UIRenderPassData*>** StaticGet___9__13_0()
		{
			return (::System::Action_2<::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::UIRenderPassData*>**)Il2CppClass::FromTypeDefinitionIndex(UIRenderPass___c_TypeDefinitionIndex)->GetStaticField(0x29B58, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRenderPass___c_TypeDefinitionIndex)->GetStaticField(0x29B60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordPass_b__11_0(::UnityEngine::Rendering::Universal::UIRenderPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UIRenderPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS___C__RECORDPASS_B__11_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void _SubPasses_b__13_0(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4, ::UnityEngine::Rendering::Universal::UIRenderPassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::Universal::UIRenderPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASS___C__SUBPASSES_B__13_0_OFFSET))(this, B3A520062982CAA4, AB86B43DFE29D347);
		}
	};
}
