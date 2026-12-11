#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class BuildHizMipsFeature_HiZDebugViewPass_RDGPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA8CB70)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAA8CB90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS___C__RECORDRENDERGRAPH_B__14_0_OFFSET UNITYSDK_OFFSET(0xAA8CBA0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BuildHizMipsFeature_HiZDebugViewPass___c_TypeDefinitionIndex = 3964;

	class BuildHizMipsFeature_HiZDebugViewPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZDebugViewPass___c_TypeDefinitionIndex)->GetStaticField(0xAF80, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__14_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BuildHizMipsFeature_HiZDebugViewPass___c_TypeDefinitionIndex)->GetStaticField(0xAF88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__14_0(::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZDebugViewPass_RDGPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::BuildHizMipsFeature_HiZDebugViewPass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BUILDHIZMIPSFEATURE_HIZDEBUGVIEWPASS___C__RECORDRENDERGRAPH_B__14_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
