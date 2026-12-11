#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E56BF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E56C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS___C__RECORDRENDERGRAPH_B__16_0_OFFSET UNITYSDK_OFFSET(0x14E56C20)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TransparentBeforeUIPass___c_TypeDefinitionIndex = 48001;

	class TransparentBeforeUIPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TransparentBeforeUIPass___c_TypeDefinitionIndex)->GetStaticField(0x29B40, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__16_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TransparentBeforeUIPass___c_TypeDefinitionIndex)->GetStaticField(0x29B48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__16_0(::UnityEngine::Rendering::Universal::TransparentBeforeUIPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TransparentBeforeUIPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS___C__RECORDRENDERGRAPH_B__16_0_OFFSET))(this, AB86B43DFE29D347, B6B1EF9EE184DA03);
		}
	};
}
