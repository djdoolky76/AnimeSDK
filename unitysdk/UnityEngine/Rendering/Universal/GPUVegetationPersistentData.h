#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA_ALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14DB72E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA_DEALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14DB72F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA_GETRENDERERINSTANCEORIGIN_OFFSET UNITYSDK_OFFSET(0x14DB75A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA_UPDATERENDERERORIGINAXIS_OFFSET UNITYSDK_OFFSET(0x14DB7300)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB73E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationPersistentData_TypeDefinitionIndex = 47657;

	class GPUVegetationPersistentData : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_k_DrawArgsBufferStride()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationPersistentData_TypeDefinitionIndex)->GetStaticField(0x9598, 1);
		}
		// static const ::System::Single k_RendererOriginGridSize; // 0x0
		// static const ::System::Single k_RendererOriginRebaseDistance; // 0x0
		// static const ::System::Single k_DebugAABBLineWidth; // 0x0
		::UnityEngine::Mesh* m_BillboardGrassMesh; // 0x10
		::UnityEngine::RenderTexture* tex_inst_buf; // 0x18
		::UnityEngine::GraphicsBuffer* ssbo_R_cluster_indirect_drw_args; // 0x20
		::UnityEngine::GraphicsBuffer* m_DebugAABBBuffer; // 0x28
		::UnityEngine::RenderTexture* tex_R_cluster_inst_buf; // 0x30
		::UnityEngine::RenderTexture* tex_cluster_inst_buf; // 0x38
		::UnityEngine::Material* m_TestOnlyBakedGrassMaterial; // 0x40
		::UnityEngine::GraphicsBuffer* ssbo_inst_buf_offsets; // 0x48
		::UnityEngine::GraphicsBuffer* ssbo_cluster_indirect_drw_args; // 0x50
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* m_GrassMaterials; // 0x58
		::UnityEngine::GraphicsBuffer* ssbo_scatter_inst_buffer; // 0x60
		::UnityEngine::Material* m_DbgMat; // 0x68
		::UnityEngine::Mesh* m_ClusterGrassMesh; // 0x70
		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* m_GrassMeshes; // 0x78
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* m_RendererGrassMaterials; // 0x80
		::UnityEngine::GraphicsBuffer* ssbo_indirect_drw_args; // 0x88
		::UnityEngine::Material* m_DebugAABBMaterial; // 0x90
		::UnityEngine::Vector3 m_RendererStorageOriginWS; // 0x98
		::System::Int32 num_active_spatial_instancing_groups; // 0xA4
		::System::Boolean m_EnableDebugView; // 0xA8
		::System::Boolean m_EnableGPUVegetation; // 0xA9
		::System::Boolean m_RenderRendererClusteredGeometry; // 0xAA
		::System::Boolean m_RenderClusteredGeometry; // 0xAB
		::System::Boolean m_RendererStorageOriginInitialized; // 0xAC
		::System::Boolean m_EnableDensityMapScatter; // 0xAD
		::System::Byte _padding0[0x2];
		::System::Int32 m_DebugAABBNumMeshes; // 0xB0
		::System::Int32 scatterPerLayerCapacity; // 0xB4
		::UnityEngine::Vector4 rendererInstanceOriginWS; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean AllocateTargets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA_ALLOCATETARGETS_OFFSET))(this);
		}

		::System::Void DeallocateTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA_DEALLOCATETARGETS_OFFSET))(this);
		}

		::System::Single UpdateRendererOriginAxis(::System::Single A7E0CE30C91C5835, ::System::Single A1E9FC52BB90CAF8)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA_UPDATERENDERERORIGINAXIS_OFFSET))(this, A7E0CE30C91C5835, A1E9FC52BB90CAF8);
		}

		::UnityEngine::Vector4 GetRendererInstanceOrigin(::UnityEngine::Vector3 A2BACF6246DD0B79)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONPERSISTENTDATA_GETRENDERERINSTANCEORIGIN_OFFSET))(this, A2BACF6246DD0B79);
		}
	};
}
