#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationFeature_VegetationStreamingPass_RDGPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD2ED0C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD2ED0E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS___C__RECORDRENDERGRAPH_B__15_0_OFFSET UNITYSDK_OFFSET(0xD2ED0F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationFeature_VegetationStreamingPass___c_TypeDefinitionIndex = 17991;

	class GPUVegetationFeature_VegetationStreamingPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationStreamingPass___c_TypeDefinitionIndex)->GetStaticField(0x10AD0, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__15_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationStreamingPass___c_TypeDefinitionIndex)->GetStaticField(0x10AD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__15_0(::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationStreamingPass_RDGPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationStreamingPass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONSTREAMINGPASS___C__RECORDRENDERGRAPH_B__15_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
