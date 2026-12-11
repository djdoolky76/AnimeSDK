#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeyword.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationPassSettings; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationPersistentData; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationResourceAllocator; }
namespace UnityEngine::Rendering::Universal { class HiZCullingPersistentData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RDGPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD2F4B50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationFeature_VegetationInstancingPass_RDGPassData_TypeDefinitionIndex = 17994;

	class GPUVegetationFeature_VegetationInstancingPass_RDGPassData : public ::System::Object
	{
	public:
		// static const ::System::Int32 k_MaxNumCullingPlanes = 0x4; // 0x0
		::UnityEngine::Rendering::CommandBuffer* m_Cmd; // 0x10
		::UnityEngine::Rendering::Universal::GPUVegetationPersistentData* m_PersistentRenderData; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* m_CurrentBiomeMeshes; // 0x20
		::Il2CppArray<::UnityEngine::Vector4>* cullingPlanes; // 0x28
		::UnityEngine::Rendering::LocalKeyword m_KwdScatterLayer_1; // 0x30
		::UnityEngine::Rendering::LocalKeyword m_KwdScatterLayer_3; // 0x48
		::UnityEngine::Rendering::Universal::HiZCullingPersistentData* m_HiZCullingPersistentData; // 0x60
		::UnityEngine::Rendering::Universal::GPUVegetationResourceAllocator* m_GfxRsc; // 0x68
		::UnityEngine::Rendering::LocalKeyword m_KwdClusteredDebugViewOn; // 0x70
		::UnityEngine::ComputeShader* m_ClusteredRenderingShader; // 0x88
		::UnityEngine::Rendering::LocalKeyword m_KwdScatterLayer_2; // 0x90
		::UnityEngine::GraphicsBuffer* m_DebugAABBBuffer; // 0xA8
		::UnityEngine::Rendering::Universal::GPUVegetationPassSettings* m_Settings; // 0xB0
		::UnityEngine::Camera* m_Cam; // 0xB8
		::UnityEngine::Rendering::LocalKeyword m_KwdDebugViewOn; // 0xC0
		::UnityEngine::Material* m_DebugAABBMaterial; // 0xD8
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* m_CurrentBiomeMaterials; // 0xE0
		::UnityEngine::Mesh* m_ClusterGrassMesh; // 0xE8
		::UnityEngine::Material* m_DebugMaterial; // 0xF0
		::UnityEngine::ComputeShader* m_InstancingShader; // 0xF8
		::System::Int32 m_SubScatterKernel; // 0x100
		::System::Int32 m_Kernel_mesh_to_cluster_pass; // 0x104
		::System::Int32 m_ResetArgBuffersKernel; // 0x108
		::System::Single m_LodBiasOverride; // 0x10C
		::System::Int32 m_Kernel_stream_expansion_pass__point_from_cluster; // 0x110
		::System::Int32 m_SetDensityScatterDispatchArgsKernel; // 0x114
		::System::Int32 m_SetDispatchArgsKernel; // 0x118
		::System::Int32 m_ResetDensityArgsKernel; // 0x11C
		::System::Int32 m_MainScatterKernel; // 0x120
		::UnityEngine::Vector4 m_RendererInstanceOriginWS; // 0x124
		::System::Boolean m_EnableHiZOcclusion; // 0x134
		::System::Boolean m_EnableDensityMapScatter; // 0x135
		::System::Byte _padding0[0x2];
		::System::Int32 m_DebugAABBNumMeshes; // 0x138
		::System::Int32 m_Kernel_reset_indirect_args_pass; // 0x13C
		::System::Int32 m_Kernel_set_point_disptach_args_pass; // 0x140
		::System::Int32 m_SetDensityScatterDrawArgsKernel; // 0x144
		::System::Int32 m_Kernel_stream_expansion_pass__cluster_from_mesh; // 0x148
		::System::Int32 m_DensityCoarseCullKernel; // 0x14C
		::System::Int32 m_DensityScatterKernel; // 0x150
		::System::Int32 m_Kernel_set_cluster_disptach_args_pass; // 0x154
		::System::Int32 m_SetDrawArgsKernel; // 0x158

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONFEATURE_VEGETATIONINSTANCINGPASS_RDGPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
