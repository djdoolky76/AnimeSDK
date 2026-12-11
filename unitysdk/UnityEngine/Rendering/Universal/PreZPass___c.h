#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class PreZPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D45DA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D45DE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS___C__RECORDRENDERGRAPH_B__7_0_OFFSET UNITYSDK_OFFSET(0x14D45DF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PreZPass___c_TypeDefinitionIndex = 47336;

	class PreZPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::PreZPassData*>** StaticGet___9__7_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::UnityEngine::Rendering::Universal::PreZPassData*>**)Il2CppClass::FromTypeDefinitionIndex(PreZPass___c_TypeDefinitionIndex)->GetStaticField(0x292C0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PreZPass___c_TypeDefinitionIndex)->GetStaticField(0x292C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__7_0(::UnityEngine::Rendering::Universal::PreZPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PreZPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZPASS___C__RECORDRENDERGRAPH_B__7_0_OFFSET))(this, AB86B43DFE29D347, B6B1EF9EE184DA03);
		}
	};
}
