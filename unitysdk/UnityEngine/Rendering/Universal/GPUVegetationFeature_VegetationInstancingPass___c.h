#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationFeature_VegetationInstancingPass_RDGPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD2F4B80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD2F4BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS___C__RECORDRENDERGRAPH_B__54_1_OFFSET UNITYSDK_OFFSET(0xD2F4BB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationFeature_VegetationInstancingPass___c_TypeDefinitionIndex = 17995;

	class GPUVegetationFeature_VegetationInstancingPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass___c_TypeDefinitionIndex)->GetStaticField(0x10AF0, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__54_1()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass___c_TypeDefinitionIndex)->GetStaticField(0x10AF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__54_1(::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUVegetationFeature_VegetationInstancingPass_RDGPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS___C__RECORDRENDERGRAPH_B__54_1_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
