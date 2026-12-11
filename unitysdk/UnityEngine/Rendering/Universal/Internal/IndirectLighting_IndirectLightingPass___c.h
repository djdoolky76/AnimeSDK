#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class IndirectLighting_IndirectLightingPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E7ACA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E7ACC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS___C__RECORDRENDERGRAPH_B__12_0_OFFSET UNITYSDK_OFFSET(0x14E7ACD0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int IndirectLighting_IndirectLightingPass___c_TypeDefinitionIndex = 48133;

	class IndirectLighting_IndirectLightingPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IndirectLighting_IndirectLightingPass___c_TypeDefinitionIndex)->GetStaticField(0x29B28, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__12_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(IndirectLighting_IndirectLightingPass___c_TypeDefinitionIndex)->GetStaticField(0x29B30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__12_0(::UnityEngine::Rendering::Universal::Internal::IndirectLighting_IndirectLightingPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::IndirectLighting_IndirectLightingPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_INDIRECTLIGHTINGPASS___C__RECORDRENDERGRAPH_B__12_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
