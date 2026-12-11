#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class BuildHizMipsFeature_BuildHiZPass_RDGPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA89AB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAA89AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS___C__RECORDRENDERGRAPH_B__25_0_OFFSET UNITYSDK_OFFSET(0xAA89AE0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_BuildHiZPass___c_TypeDefinitionIndex = 3956;

	class BuildHizMipsFeature_BuildHiZPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass___c_TypeDefinitionIndex)->GetStaticField(0xAE98, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__25_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_BuildHiZPass___c_TypeDefinitionIndex)->GetStaticField(0xAEA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__25_0(::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_BuildHiZPass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_BUILDHIZPASS___C__RECORDRENDERGRAPH_B__25_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
