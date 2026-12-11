#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_SHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD2F4A70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationFeature_VegetationInstancingPass_ShaderIDs_TypeDefinitionIndex = 17993;

	class GPUVegetationFeature_VegetationInstancingPass_ShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__pc_baked_lod_params()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x9574, 1);
		}
		static ::System::Int32* StaticGet__ubo_vege_mesh_infos()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x9578, 1);
		}
		static ::System::Int32* StaticGet__pc_cam_pos_ws()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x957C, 1);
		}
		static ::System::Int32* StaticGet__pc_cluster_mesh_base_vertex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x9580, 1);
		}
		static ::System::Int32* StaticGet__pc_cluster_mesh_index_start()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x9584, 1);
		}
		static ::System::Int32* StaticGet__ssbo_compaction_counters()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x9588, 1);
		}
		static ::System::Int32* StaticGet__ssbo_inst_buf_offsets()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x958C, 1);
		}
		static ::System::Int32* StaticGet__pc_arr_culling_planes()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x9590, 1);
		}
		static ::System::Int32* StaticGet__pc_cluster_mesh_index_count()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationFeature_VegetationInstancingPass_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x9594, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_SHADERIDS__CCTOR_OFFSET))();
		}
	};
}
