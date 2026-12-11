#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA_SHADERIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DB7960)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex = 47656;

	class GPUVegetationPersistentData_ShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__debug_aabb_buffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x959C, 1);
		}
		static ::System::Int32* StaticGet__rw_debug_aabb_buffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x95A0, 1);
		}
		static ::System::Int32* StaticGet__tex_cluster_inst_buf()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x95A4, 1);
		}
		static ::System::Int32* StaticGet__rwtex_inst_buf()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x95A8, 1);
		}
		static ::System::Int32* StaticGet__pc_tex_res_inst_buf()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x95AC, 1);
		}
		static ::System::Int32* StaticGet__ssbo_scatter_inst_buffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x95B0, 1);
		}
		static ::System::Int32* StaticGet__DebugAABBLineWidth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x95B4, 1);
		}
		static ::System::Int32* StaticGet__tex_inst_buf()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x95B8, 1);
		}
		static ::System::Int32* StaticGet__rwtex_cluster_inst_buf()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x95BC, 1);
		}
		static ::System::Int32* StaticGet__ssbo_inst_buf_offsets()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x95C0, 1);
		}
		static ::System::Int32* StaticGet__pc_tex_res_cluster_inst_buf()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x95C4, 1);
		}
		static ::System::Int32* StaticGet__pc_cluster_instance_origin_ws()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_ShaderIDs_TypeDefinitionIndex)->GetStaticField(0x95C8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA_SHADERIDS__CCTOR_OFFSET))();
		}
	};
}
