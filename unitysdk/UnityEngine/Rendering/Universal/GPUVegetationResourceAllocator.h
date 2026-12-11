#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProceduralBiomeLayer.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/BatchUploadRecord.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProcessingGpuCommandsExternalContext.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class GPUSpatialBlock; }
namespace UnityEngine::Rendering::Universal { class GPUSpatialInstancingGroup; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationBatcher; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationClusterGroupBaker; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationClusterInstancingGroup; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationPassSettings; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationProceduralNoiseLibrary; }
namespace UnityEngine::Rendering::Universal { template <typename T1, typename T2> class GpuAtlasCache_2; }
namespace UnityEngine::Rendering::Universal { template <typename T> class GPUChunkAllocator_1; }
namespace miHoYo::HYG { class BakedGrassData; }
namespace miHoYo::HYG::Tile { class BakedGrassDataSet; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ACQUIRERENDERERMATERIALSLOT_OFFSET UNITYSDK_OFFSET(0xC592800)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_BATCHANDFLUSHSPATIALINSTANCES_OFFSET UNITYSDK_OFFSET(0xC58EB30)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_BIND_TEX_DENSITY_SCATTER_OFFSET UNITYSDK_OFFSET(0xC593960)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_BIND_TEX_MIN_MAX_HEIGHT_OFFSET UNITYSDK_OFFSET(0xC58B160)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_CLEARALL_OFFSET UNITYSDK_OFFSET(0xC58D460)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_CLEARRENDERERMATERIALSLOTS_OFFSET UNITYSDK_OFFSET(0xC58DDC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_CREATERENDERERCLUSTERATLAS_OFFSET UNITYSDK_OFFSET(0xC58BCA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_CURRENTFRAMECONTAINSBIOMELAYER_OFFSET UNITYSDK_OFFSET(0xC592730)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_DESTROYSTAGINGTEX_OFFSET UNITYSDK_OFFSET(0xC58C1C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC590F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ENSURECOARSECULLBUFFERS_OFFSET UNITYSDK_OFFSET(0xC58FC80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ENSUREDEBUGAABBBUFFER_OFFSET UNITYSDK_OFFSET(0xC593C20)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ENSURERENDERERDATARESIDENT_OFFSET UNITYSDK_OFFSET(0xC58B2D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ENSURERWDENSITYSCATTERCOMPACTCOUNTERBUFFER_OFFSET UNITYSDK_OFFSET(0xC58C940)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ENSURERWDENSITYSCATTERINSTANCESBUFFER_OFFSET UNITYSDK_OFFSET(0xC58C7F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_FLOAT_TO_UNORM16_OFFSET UNITYSDK_OFFSET(0xC58CE90)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_DEBUGAABBBUFFER_OFFSET UNITYSDK_OFFSET(0xC593E80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0xC5927F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_HASVALIDCLUSTERATLASDATA_OFFSET UNITYSDK_OFFSET(0xC590340)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_HASVALIDRENDERERCLUSTERATLASDATA_OFFSET UNITYSDK_OFFSET(0xC590230)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_K_PERGROUPDATACAPACITYOVERRIDE_OFFSET UNITYSDK_OFFSET(0xC58FC00)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_MAXNUMCLUSTERSINRENDERERATLAS_OFFSET UNITYSDK_OFFSET(0xC593E90)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_MAXNUMRESIDENTBLOCKS_OFFSET UNITYSDK_OFFSET(0xC593AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_MAX_NUM_SPATIAL_INSTANCING_GROUPS_OFFSET UNITYSDK_OFFSET(0xC58D1A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_NUM_ACTIVE_SPATIAL_INSTANCING_GROUPS_OFFSET UNITYSDK_OFFSET(0xC5904C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_ESTIMATED_NUM_CLUSTERS_OFFSET UNITYSDK_OFFSET(0xC58E210)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_ESTIMATED_NUM_POINTS_OFFSET UNITYSDK_OFFSET(0xC590140)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_ESTIMATED_NUM_RENDERER_CLUSTERS_OFFSET UNITYSDK_OFFSET(0xC5932A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_ESTIMATED_NUM_RENDERER_POINTS_OFFSET UNITYSDK_OFFSET(0xC592700)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_NUM_CLUSTERED_VEGE_MESHES_OFFSET UNITYSDK_OFFSET(0xC593700)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_NUM_RENDERER_CLUSTERED_MESHES_OFFSET UNITYSDK_OFFSET(0xC58FC70)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PERLAYERCAPACITY_OFFSET UNITYSDK_OFFSET(0xC593AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_RENDERERMATERIALSLOTS_OFFSET UNITYSDK_OFFSET(0xC592F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_TEX_ATLAS_PER_SPATIAL_INST_SOURCE_OFFSET UNITYSDK_OFFSET(0xC590320)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_TEX_ATLAS_PER_TILE_DEBUG_OFFSET UNITYSDK_OFFSET(0xC5904D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_TEX_ATLAS_PER_TILE_STENCIL_OFFSET UNITYSDK_OFFSET(0xC58C390)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_TEX_ATLAS_PER_TILE_SUBD_HEIGHT_OFFSET UNITYSDK_OFFSET(0xC592E70)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_CLUSTERED_MESH_BOUNDS_OFFSET UNITYSDK_OFFSET(0xC590580)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_CLUSTERED_MESH_INFO_OFFSET UNITYSDK_OFFSET(0xC58C7D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_CLUSTERED_MESH_WORLD_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xC592710)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_R_CLUSTERED_MESH_BOUNDS_OFFSET UNITYSDK_OFFSET(0xC593EA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_R_CLUSTERED_MESH_INFO_OFFSET UNITYSDK_OFFSET(0xC590120)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_R_CLUSTERED_MESH_WORLD_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xC58C370)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__TEX_CLUSTER_PT_NOR_OFFSET UNITYSDK_OFFSET(0xC58D3D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__TEX_CLUSTER_PT_POS_OFFSET UNITYSDK_OFFSET(0xC5904F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_NUM_RECTS_PER_ROW_IN_ATLASES_OFFSET UNITYSDK_OFFSET(0xC58CD80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_PERFORMGPUSTREAMINGCOMMANDS_OFFSET UNITYSDK_OFFSET(0xC593710)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_PERFORMPOSTSTREAMINGGPUCOMMANDS_OFFSET UNITYSDK_OFFSET(0xC5905A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_PREPARECLUSTEREDMESHBUFFERS_OFFSET UNITYSDK_OFFSET(0xC591AA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_PREPARERENDERERCLUSTEREDMESHBUFFERS_OFFSET UNITYSDK_OFFSET(0xC58FE30)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEADDINSTANCINGGROUP_OFFSET UNITYSDK_OFFSET(0xC593D60)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEADDMESHCLUSTERINSTANCINGGROUP_OFFSET UNITYSDK_OFFSET(0xC58C3B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEADDRENDERERCLUSTERINSTANCINGGROUP_OFFSET UNITYSDK_OFFSET(0xC5932B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEADDSPATIALBLOCKDEBUGDATA_OFFSET UNITYSDK_OFFSET(0xC58D060)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEADDSPATIALBLOCK_OFFSET UNITYSDK_OFFSET(0xC58D230)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEREMOVEINSTANCINGGROUP_OFFSET UNITYSDK_OFFSET(0xC590150)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEREMOVEMESHCLUSTERINSTANCINGGROUP_OFFSET UNITYSDK_OFFSET(0xC593040)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEREMOVERENDERERCLUSTERINSTANCINGGROUP_OFFSET UNITYSDK_OFFSET(0xC58DF90)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEREMOVESPATIALBLOCKDEBUGDATA_OFFSET UNITYSDK_OFFSET(0xC592320)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEREMOVESPATIALBLOCK_OFFSET UNITYSDK_OFFSET(0xC592F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEUPDATESPATIALBLOCK_OFFSET UNITYSDK_OFFSET(0xC592440)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_REFRESHRENDERERDATARESIDENT_OFFSET UNITYSDK_OFFSET(0xC58E220)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_RELEASERENDERERCLUSTERATLAS_OFFSET UNITYSDK_OFFSET(0xC58CA80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_RELEASERENDERERMATERIALSLOT_OFFSET UNITYSDK_OFFSET(0xC593AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_RELEASERENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xC58CB50)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_SETBAKEDMESHDATASET_OFFSET UNITYSDK_OFFSET(0xC5938A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_UNORM16_TO_FLOAT_OFFSET UNITYSDK_OFFSET(0xC590E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ZEROINITINDIRECTARGSBUFFERS_OFFSET UNITYSDK_OFFSET(0xC58DD10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xC592E90)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC593EC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR__PREPARECLUSTEREDMESHBUFFERS_G__ENSUREBUFALLOC_188_0_OFFSET UNITYSDK_OFFSET(0xC592230)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR__PREPARERENDERERCLUSTEREDMESHBUFFERS_G__ENSUREBUFALLOC_182_0_OFFSET UNITYSDK_OFFSET(0xC58CC80)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationResourceAllocator_TypeDefinitionIndex = 13265;

	class GPUVegetationResourceAllocator : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_enableClearClusterData()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationResourceAllocator_TypeDefinitionIndex)->GetStaticField(0x8A10, 1);
		}
		static ::System::Int32* StaticGet_k_PerGroupDataCapacity()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationResourceAllocator_TypeDefinitionIndex)->GetStaticField(0x8A14, 1);
		}
		// static const ::System::Boolean k_Debug = 0x0; // 0x0
		// static const ::System::Int32 k_DensityMapScatterTexSize = 0x100; // 0x0
		// static const ::System::Int32 k_NumDensityLayers = 0x4; // 0x0
		// static const ::System::Int32 k_PerLayerCapacity = 0x2000; // 0x0
		// static const ::System::Int32 k_ChunksPerRow = 0x10; // 0x0
		// static const ::System::Int32 k_TotalChunks = 0x100; // 0x0
		// static const ::System::Int32 k_UBOPerGroupDataStride = 0x10; // 0x0
		// static const ::System::Int32 k_FloatsPerGroupData = 0x5; // 0x0
		// static const ::System::Int32 k_IndirectDrawArgsStride = 0x8; // 0x0
		// static const ::System::Int32 k_VegeMeshInfosStrideInBytes = 0x10; // 0x0
		// static const ::System::Int32 k_MaxRendererMaterialSlots = 0x4; // 0x0
		// static const ::System::Int32 k_RendererAtlasWidth = 0x100; // 0x0
		::UnityEngine::GraphicsBuffer* _ssbo_baked_cluster_data; // 0x10
		::UnityEngine::RenderTexture* _rt_cluster_pt_pos_R; // 0x18
		::UnityEngine::RenderTexture* tex_R_cluster_inst_buf; // 0x20
		::UnityEngine::Rendering::Universal::GPUChunkAllocator_1<::UnityEngine::Bounds>* Allocator_ClusteredMeshData_Bounds; // 0x28
		::UnityEngine::Rendering::Universal::GpuAtlasCache_2<::UnityEngine::Rendering::Universal::GPUSpatialBlock*, ::System::Single>* Allocator_PerTileStencilMap; // 0x30
		::UnityEngine::Rendering::Universal::GpuAtlasCache_2<::UnityEngine::Rendering::Universal::GPUSpatialBlock*, ::System::UInt16>* Allocator_SubTileHeightMap; // 0x38
		::UnityEngine::Rendering::Universal::GpuAtlasCache_2<::UnityEngine::Rendering::Universal::GPUSpatialBlock*, ::UnityEngine::Vector4>* Allocator_PerTileDebugData; // 0x40
		::UnityEngine::Rendering::Universal::GpuAtlasCache_2<::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup*, ::System::Single>* Allocator_SpatialInstancingSourceData; // 0x48
		::UnityEngine::GraphicsBuffer* ssbo_R_cluster_indirect_drw_args; // 0x50
		::UnityEngine::GraphicsBuffer* ssbo_cluster_compaction_counters; // 0x58
		::UnityEngine::ComputeShader* _vegetationComputeShader; // 0x60
		::UnityEngine::Rendering::Universal::GPUVegetationProceduralNoiseLibrary* _procedrualNoiseLibrary; // 0x68
		::UnityEngine::RenderTexture* _rt_cluster_pt_nor_R; // 0x70
		::UnityEngine::GraphicsBuffer* rw_density_scatter_compact_counter; // 0x78
		::UnityEngine::GraphicsBuffer* ssbo_R_mesh_to_beg_cluster; // 0x80
		::UnityEngine::Rendering::Universal::GPUChunkAllocator_1<::UnityEngine::Matrix4x4>* Allocator_ClusteredMeshData_Transform; // 0x88
		::UnityEngine::Rendering::Universal::GPUVegetationBatcher* _batcher; // 0x90
		::UnityEngine::GraphicsBuffer* ssbo_R_cluster_indirect_dispatch_args; // 0x98
		::UnityEngine::GraphicsBuffer* ubo_baking_dst_rects; // 0xA0
		::UnityEngine::GraphicsBuffer* rw_density_scatter_instances; // 0xA8
		::UnityEngine::GraphicsBuffer* rw_visible_chunk_ids; // 0xB0
		::UnityEngine::GraphicsBuffer* ssbo_R_cluster_compaction_counters; // 0xB8
		::UnityEngine::Texture2D* _tex_res_density_scatter; // 0xC0
		::UnityEngine::GraphicsBuffer* ubo_vege_mesh_infos; // 0xC8
		::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::Universal::GPUVegetationClusterInstancingGroup*>* ClusterInstancingGroups; // 0xD0
		::UnityEngine::RenderTexture* tex_cluster_inst_buf; // 0xD8
		::UnityEngine::RenderTexture* tex_baked_tile_cliff_tags; // 0xE0
		::UnityEngine::GraphicsBuffer* rw_density_scatter_dispatch_args; // 0xE8
		::UnityEngine::GraphicsBuffer* ssbo_mesh_to_beg_cluster; // 0xF0
		::miHoYo::HYG::Tile::BakedGrassDataSet* BakedMeshData; // 0xF8
		::UnityEngine::GraphicsBuffer* m_DebugAABBBuffer; // 0x100
		::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::Universal::GPUVegetationClusterInstancingGroup*>* RendererClusterInstancingGroups; // 0x108
		::UnityEngine::GraphicsBuffer* ssbo_inst_buf_offsets; // 0x110
		::UnityEngine::GraphicsBuffer* ssbo_point_to_cluster; // 0x118
		::UnityEngine::GraphicsBuffer* ssbo_per_layer_counters; // 0x120
		::UnityEngine::GraphicsBuffer* ssbo_indirect_drw_args; // 0x128
		::UnityEngine::GraphicsBuffer* ssbo_R_cluster_to_mesh; // 0x130
		::UnityEngine::Texture2D* _tex_res_min_max_height; // 0x138
		::UnityEngine::GraphicsBuffer* ubo_per_grp_data; // 0x140
		::UnityEngine::Rendering::Universal::GPUVegetationClusterGroupBaker* _rendererStagingBaker; // 0x148
		::UnityEngine::GraphicsBuffer* ssbo_R_cluster_to_beg_point; // 0x150
		::UnityEngine::Rendering::Universal::GPUChunkAllocator_1<::UnityEngine::Matrix4x4>* Allocator_RendererClusteredMeshData_Transform; // 0x158
		::UnityEngine::GraphicsBuffer* ssbo_cluster_to_beg_point; // 0x160
		::UnityEngine::GraphicsBuffer* ssbo_indirect_dispatch_args; // 0x168
		::UnityEngine::GraphicsBuffer* ssbo_cluster_to_mesh; // 0x170
		::UnityEngine::RenderTexture* tex_inst_buf; // 0x178
		::UnityEngine::GraphicsBuffer* ubo_baking_src_tex_ids; // 0x180
		::Il2CppArray<::System::Int32>* _rendererMaterialSlotRefCount; // 0x188
		::Il2CppArray<::UnityEngine::Material*>* _rendererMaterialSlots; // 0x190
		::UnityEngine::GraphicsBuffer* _ssbo_R_baked_cluster_data; // 0x198
		::UnityEngine::Rendering::Universal::GPUChunkAllocator_1<::System::Int32>* Allocator_RendererClusteredMeshData_ClusterInfo; // 0x1A0
		::UnityEngine::GraphicsBuffer* ssbo_cluster_indirect_drw_args; // 0x1A8
		::UnityEngine::GraphicsBuffer* ssbo_cluster_indirect_dispatch_args; // 0x1B0
		::UnityEngine::Rendering::Universal::GPUChunkAllocator_1<::System::Int32>* Allocator_ClusteredMeshData_ClusterInfo; // 0x1B8
		::UnityEngine::RenderTexture* tex_baked_tile_minmax_heights; // 0x1C0
		::UnityEngine::GraphicsBuffer* ssbo_R_point_to_cluster; // 0x1C8
		::UnityEngine::Rendering::Universal::GPUChunkAllocator_1<::UnityEngine::Bounds>* Allocator_RendererClusteredMeshData_Bounds; // 0x1D0
		::UnityEngine::GraphicsBuffer* ssbo_compaction_counters; // 0x1D8
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::BakedGrassData*, ::System::ValueTuple_2<::System::Int32, ::System::Int32>>* _rendererResident; // 0x1E0
		::UnityEngine::RenderTexture* tex_density_scatter; // 0x1E8
		::System::Int32 _pc_estimated_num_points; // 0x1F0
		::System::Int32 m_DebugAABBBufferCapacity; // 0x1F4
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4> cpu_ubo_baking_dst_rects; // 0x1F8
		::System::Byte _padding0[0x8];
		::System::Int32 _maxNumResidentBlocks; // 0x208
		::System::Int32 _pc_num_renderer_clustered_meshes; // 0x20C
		::Unity::Collections::NativeList_1<::System::Single> bakedClusterData; // 0x210
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4> vegeMeshInfos; // 0x218
		::System::Byte _padding1[0x8];
		::System::Int32 _maxNumClustersInRendererAtlas; // 0x228
		::System::Int32 _rendererClusterTail; // 0x22C
		::System::Int32 _vegetaionBakingKernel; // 0x230
		::System::Int32 _pc_estimated_num_renderer_clusters; // 0x234
		::System::Int32 _pc_estimated_num_clusters; // 0x238
		::System::Int32 _rendererAtlasRows; // 0x23C
		::Unity::Collections::NativeArray_1<::System::Single> perInstGroupData; // 0x240
		::System::Byte _padding2[0x8];
		::System::Int32 num_visible_spatial_instancing_groups; // 0x250
		::System::Int32 _pc_estimated_num_renderer_points; // 0x254
		::Unity::Collections::NativeArray_1<::System::Single> rendererBakedClusterData; // 0x258
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::System::Single> cpu_ubo_baking_src_tex_ids; // 0x268
		::System::Byte _padding4[0x8];
		::System::Boolean shouldFlushRendererBakedMeshDataset; // 0x278
		::System::Boolean shouldFlushBakedMeshDataset; // 0x279
		::System::Boolean m_Disposed; // 0x27A
		::System::Byte _padding5[0x1];
		::System::Int32 _pc_num_clustered_vege_meshes; // 0x27C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Shader* AC266D767B35FC39, ::UnityEngine::ComputeShader* B025A25653954273, ::UnityEngine::Texture2D* B75E4032809F9CA2, ::UnityEngine::Texture2D* E841607A9B020CBD, ::miHoYo::HYG::Tile::BakedGrassDataSet* B547F901269C1E3A, ::System::Int32 A506C7BB23944DB2, ::System::Int32 AAFA409F1790CBD6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Shader*, ::UnityEngine::ComputeShader*, ::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, ::miHoYo::HYG::Tile::BakedGrassDataSet*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR__CTOR_OFFSET))(this, AC266D767B35FC39, B025A25653954273, B75E4032809F9CA2, E841607A9B020CBD, B547F901269C1E3A, A506C7BB23944DB2, AAFA409F1790CBD6);
		}

		::System::Void Bind_tex_min_max_height(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* F6CD076F48C9FDE8, ::System::Int32 A1A5AD07E9DB96D7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_BIND_TEX_MIN_MAX_HEIGHT_OFFSET))(this, BA7C6ED53DB25D8F, F6CD076F48C9FDE8, A1A5AD07E9DB96D7);
		}

		::System::Int32 EnsureRendererDataResident(::miHoYo::HYG::BakedGrassData* AB86B43DFE29D347)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::BakedGrassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ENSURERENDERERDATARESIDENT_OFFSET))(this, AB86B43DFE29D347);
		}

		::UnityEngine::GraphicsBuffer* get__ssbo_per_R_clustered_mesh_world_transform()
		{
			return ((::UnityEngine::GraphicsBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_R_CLUSTERED_MESH_WORLD_TRANSFORM_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_tex_atlas_per_tile_stencil()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_TEX_ATLAS_PER_TILE_STENCIL_OFFSET))(this);
		}

		::System::Void QueueAddMeshClusterInstancingGroup(::UnityEngine::Rendering::Universal::GPUVegetationClusterInstancingGroup* F702B42BF3078ADF, ::Unity::Collections::NativeArray_1<::UnityEngine::Matrix4x4> FA91177FE7A2C8F6, ::Unity::Collections::NativeArray_1<::UnityEngine::Bounds> FF43A75439DA431A, ::Unity::Collections::NativeArray_1<::System::Int32> A9788EEFB833B254, ::System::Int32 F09CA83FF0095BB6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUVegetationClusterInstancingGroup*, ::Unity::Collections::NativeArray_1<::UnityEngine::Matrix4x4>, ::Unity::Collections::NativeArray_1<::UnityEngine::Bounds>, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEADDMESHCLUSTERINSTANCINGGROUP_OFFSET))(this, F702B42BF3078ADF, FA91177FE7A2C8F6, FF43A75439DA431A, A9788EEFB833B254, F09CA83FF0095BB6);
		}

		::UnityEngine::GraphicsBuffer* get__ssbo_per_clustered_mesh_info()
		{
			return ((::UnityEngine::GraphicsBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_CLUSTERED_MESH_INFO_OFFSET))(this);
		}

		::System::Void EnsureRwDensityScatterInstancesBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ENSURERWDENSITYSCATTERINSTANCESBUFFER_OFFSET))(this);
		}

		::System::Void EnsureRwDensityScatterCompactCounterBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ENSURERWDENSITYSCATTERCOMPACTCOUNTERBUFFER_OFFSET))(this);
		}

		::System::Void ReleaseRendererClusterAtlas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_RELEASERENDERERCLUSTERATLAS_OFFSET))(this);
		}

		static ::System::Void _PrepareRendererClusteredMeshBuffers_g__EnsureBufAlloc_182_0(::UnityEngine::GraphicsBuffer*& E660328B60F6370A, ::System::Int32 B3ECC38A4A03AA7D, ::System::Int32 B6B4E1B47EED2F9D)
		{
			return ((::System::Void(*)(::UnityEngine::GraphicsBuffer*&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR__PREPARERENDERERCLUSTEREDMESHBUFFERS_G__ENSUREBUFALLOC_182_0_OFFSET))(E660328B60F6370A, B3ECC38A4A03AA7D, B6B4E1B47EED2F9D);
		}

		::UnityEngine::Vector4 num_rects_per_row_in_atlases()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_NUM_RECTS_PER_ROW_IN_ATLASES_OFFSET))(this);
		}

		static ::System::UInt16 float_to_unorm16(::System::Single B94C33DE193EE449)
		{
			return ((::System::UInt16(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_FLOAT_TO_UNORM16_OFFSET))(B94C33DE193EE449);
		}

		::System::Void QueueAddSpatialBlockDebugData(::UnityEngine::Rendering::Universal::GPUSpatialBlock* F4CE6AF6A840A203, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector4> FF92D31E9227CBE6, ::System::Int32 B03ED1523C8951DE, ::System::Int32 F58362314360F3DB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUSpatialBlock*, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector4>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEADDSPATIALBLOCKDEBUGDATA_OFFSET))(this, F4CE6AF6A840A203, FF92D31E9227CBE6, B03ED1523C8951DE, F58362314360F3DB);
		}

		::System::Int32 get_max_num_spatial_instancing_groups()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_MAX_NUM_SPATIAL_INSTANCING_GROUPS_OFFSET))(this);
		}

		::System::Void QueueAddSpatialBlock(::UnityEngine::Rendering::Universal::GPUSpatialBlock* F4CE6AF6A840A203, ::Unity::Collections::NativeArray_1<::System::UInt16> F5190528BA158E0D, ::System::Int32 E8E31F636866276B, ::System::Int32 B257CECD63213C7E, ::Unity::Collections::NativeArray_1<::System::Single> EE5522D845CE89A2, ::System::Int32 E4BCCC53A5F7C871, ::System::Int32 AEC1FDED540FC702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUSpatialBlock*, ::Unity::Collections::NativeArray_1<::System::UInt16>, ::System::Int32, ::System::Int32, ::Unity::Collections::NativeArray_1<::System::Single>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEADDSPATIALBLOCK_OFFSET))(this, F4CE6AF6A840A203, F5190528BA158E0D, E8E31F636866276B, B257CECD63213C7E, EE5522D845CE89A2, E4BCCC53A5F7C871, AEC1FDED540FC702);
		}

		::UnityEngine::Texture2D* get__tex_cluster_pt_nor()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__TEX_CLUSTER_PT_NOR_OFFSET))(this);
		}

		::System::Void ClearAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_CLEARALL_OFFSET))(this);
		}

		::System::Void QueueRemoveRendererClusterInstancingGroup(::UnityEngine::Rendering::Universal::GPUVegetationClusterInstancingGroup* F702B42BF3078ADF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUVegetationClusterInstancingGroup*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEREMOVERENDERERCLUSTERINSTANCINGGROUP_OFFSET))(this, F702B42BF3078ADF);
		}

		::System::Int32 get_pc_estimated_num_clusters()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_ESTIMATED_NUM_CLUSTERS_OFFSET))(this);
		}

		::System::Boolean RefreshRendererDataResident(::miHoYo::HYG::BakedGrassData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BakedGrassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_REFRESHRENDERERDATARESIDENT_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void BatchAndFlushSpatialInstances(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Camera* FA2DAA44339399EB, ::UnityEngine::Rendering::Universal::GPUVegetationPassSettings* AB88B6279CDCC873, ::System::Boolean AEA8F0FF6BE2E459)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::GPUVegetationPassSettings*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_BATCHANDFLUSHSPATIALINSTANCES_OFFSET))(this, BA7C6ED53DB25D8F, FA2DAA44339399EB, AB88B6279CDCC873, AEA8F0FF6BE2E459);
		}

		::System::Int32 get_pc_num_renderer_clustered_meshes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_NUM_RENDERER_CLUSTERED_MESHES_OFFSET))(this);
		}

		::System::Void EnsureCoarseCullBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ENSURECOARSECULLBUFFERS_OFFSET))(this);
		}

		::System::Void PrepareRendererClusteredMeshBuffers(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_PREPARERENDERERCLUSTEREDMESHBUFFERS_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::GraphicsBuffer* get__ssbo_per_R_clustered_mesh_info()
		{
			return ((::UnityEngine::GraphicsBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_R_CLUSTERED_MESH_INFO_OFFSET))(this);
		}

		::System::Int32 get_pc_estimated_num_points()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_ESTIMATED_NUM_POINTS_OFFSET))(this);
		}

		::System::Void QueueRemoveInstancingGroup(::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup* F702B42BF3078ADF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEREMOVEINSTANCINGGROUP_OFFSET))(this, F702B42BF3078ADF);
		}

		::System::Boolean get_HasValidRendererClusterAtlasData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_HASVALIDRENDERERCLUSTERATLASDATA_OFFSET))(this);
		}

		static ::System::Void ReleaseRenderTexture(::UnityEngine::RenderTexture*& F0978CC2AEEE00BC)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_RELEASERENDERTEXTURE_OFFSET))(F0978CC2AEEE00BC);
		}

		::System::Int32 get_k_PerGroupDataCapacityOverride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_K_PERGROUPDATACAPACITYOVERRIDE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_tex_atlas_per_spatial_inst_source()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_TEX_ATLAS_PER_SPATIAL_INST_SOURCE_OFFSET))(this);
		}

		::System::Boolean get_HasValidClusterAtlasData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_HASVALIDCLUSTERATLASDATA_OFFSET))(this);
		}

		::System::Int32 get_num_active_spatial_instancing_groups()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_NUM_ACTIVE_SPATIAL_INSTANCING_GROUPS_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_tex_atlas_per_tile_debug()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_TEX_ATLAS_PER_TILE_DEBUG_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get__tex_cluster_pt_pos()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__TEX_CLUSTER_PT_POS_OFFSET))(this);
		}

		::UnityEngine::GraphicsBuffer* get__ssbo_per_clustered_mesh_bounds()
		{
			return ((::UnityEngine::GraphicsBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_CLUSTERED_MESH_BOUNDS_OFFSET))(this);
		}

		::System::Void PerformPostStreamingGPUCommands(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::BatchUploadRecord>* B4451F9064A178B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::BatchUploadRecord>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_PERFORMPOSTSTREAMINGGPUCOMMANDS_OFFSET))(this, BA7C6ED53DB25D8F, B4451F9064A178B7);
		}

		::System::Void ClearRendererMaterialSlots()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_CLEARRENDERERMATERIALSLOTS_OFFSET))(this);
		}

		static ::System::Single unorm16_to_float(::System::UInt16 B98F299977629D30)
		{
			return ((::System::Single(*)(::System::UInt16))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_UNORM16_TO_FLOAT_OFFSET))(B98F299977629D30);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_DISPOSE_OFFSET))(this);
		}

		::System::Void PrepareClusteredMeshBuffers(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_PREPARECLUSTEREDMESHBUFFERS_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		static ::System::Void _PrepareClusteredMeshBuffers_g__EnsureBufAlloc_188_0(::UnityEngine::GraphicsBuffer*& E660328B60F6370A, ::System::Int32 B3ECC38A4A03AA7D, ::System::Int32 B6B4E1B47EED2F9D)
		{
			return ((::System::Void(*)(::UnityEngine::GraphicsBuffer*&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR__PREPARECLUSTEREDMESHBUFFERS_G__ENSUREBUFALLOC_188_0_OFFSET))(E660328B60F6370A, B3ECC38A4A03AA7D, B6B4E1B47EED2F9D);
		}

		::System::Void QueueRemoveSpatialBlockDebugData(::UnityEngine::Rendering::Universal::GPUSpatialBlock* F4CE6AF6A840A203)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUSpatialBlock*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEREMOVESPATIALBLOCKDEBUGDATA_OFFSET))(this, F4CE6AF6A840A203);
		}

		::System::Void ZeroInitIndirectArgsBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ZEROINITINDIRECTARGSBUFFERS_OFFSET))(this);
		}

		::System::Void QueueUpdateSpatialBlock(::UnityEngine::Rendering::Universal::GPUSpatialBlock* F4CE6AF6A840A203, ::UnityEngine::RectInt FA9D09754186C897, ::Unity::Collections::NativeArray_1<::System::UInt16> F5190528BA158E0D, ::Unity::Collections::NativeArray_1<::System::Single> EE5522D845CE89A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUSpatialBlock*, ::UnityEngine::RectInt, ::Unity::Collections::NativeArray_1<::System::UInt16>, ::Unity::Collections::NativeArray_1<::System::Single>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEUPDATESPATIALBLOCK_OFFSET))(this, F4CE6AF6A840A203, FA9D09754186C897, F5190528BA158E0D, EE5522D845CE89A2);
		}

		::System::Int32 get_pc_estimated_num_renderer_points()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_ESTIMATED_NUM_RENDERER_POINTS_OFFSET))(this);
		}

		::UnityEngine::GraphicsBuffer* get__ssbo_per_clustered_mesh_world_transform()
		{
			return ((::UnityEngine::GraphicsBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_CLUSTERED_MESH_WORLD_TRANSFORM_OFFSET))(this);
		}

		::System::Boolean CurrentFrameContainsBiomeLayer(::UnityEngine::Rendering::Universal::ProceduralBiomeLayer B85D74BA09C7BCB4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ProceduralBiomeLayer))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_CURRENTFRAMECONTAINSBIOMELAYER_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::Void CreateRendererClusterAtlas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_CREATERENDERERCLUSTERATLAS_OFFSET))(this);
		}

		::System::Boolean get_Disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_DISPOSED_OFFSET))(this);
		}

		static ::System::Void DestroyStagingTex(::UnityEngine::Texture2D* F9EA9852BE79F52C)
		{
			return ((::System::Void(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_DESTROYSTAGINGTEX_OFFSET))(F9EA9852BE79F52C);
		}

		::System::Int32 AcquireRendererMaterialSlot(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ACQUIRERENDERERMATERIALSLOT_OFFSET))(this, F1CD1F88EA7405C7);
		}

		::UnityEngine::RenderTexture* get_tex_atlas_per_tile_subd_height()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_TEX_ATLAS_PER_TILE_SUBD_HEIGHT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Material*>* get_RendererMaterialSlots()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_RENDERERMATERIALSLOTS_OFFSET))(this);
		}

		::System::Void QueueRemoveSpatialBlock(::UnityEngine::Rendering::Universal::GPUSpatialBlock* F4CE6AF6A840A203)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUSpatialBlock*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEREMOVESPATIALBLOCK_OFFSET))(this, F4CE6AF6A840A203);
		}

		::System::Void QueueRemoveMeshClusterInstancingGroup(::UnityEngine::Rendering::Universal::GPUVegetationClusterInstancingGroup* F702B42BF3078ADF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUVegetationClusterInstancingGroup*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEREMOVEMESHCLUSTERINSTANCINGGROUP_OFFSET))(this, F702B42BF3078ADF);
		}

		::System::Int32 get_pc_estimated_num_renderer_clusters()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_ESTIMATED_NUM_RENDERER_CLUSTERS_OFFSET))(this);
		}

		::System::Void QueueAddRendererClusterInstancingGroup(::UnityEngine::Rendering::Universal::GPUVegetationClusterInstancingGroup* F702B42BF3078ADF, ::Unity::Collections::NativeArray_1<::UnityEngine::Matrix4x4> FA91177FE7A2C8F6, ::Unity::Collections::NativeArray_1<::UnityEngine::Bounds> FF43A75439DA431A, ::Unity::Collections::NativeArray_1<::System::Int32> A9788EEFB833B254, ::System::Int32 F09CA83FF0095BB6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUVegetationClusterInstancingGroup*, ::Unity::Collections::NativeArray_1<::UnityEngine::Matrix4x4>, ::Unity::Collections::NativeArray_1<::UnityEngine::Bounds>, ::Unity::Collections::NativeArray_1<::System::Int32>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEADDRENDERERCLUSTERINSTANCINGGROUP_OFFSET))(this, F702B42BF3078ADF, FA91177FE7A2C8F6, FF43A75439DA431A, A9788EEFB833B254, F09CA83FF0095BB6);
		}

		::System::Int32 get_pc_num_clustered_vege_meshes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PC_NUM_CLUSTERED_VEGE_MESHES_OFFSET))(this);
		}

		::System::Void PerformGPUStreamingCommands(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::ProcessingGpuCommandsExternalContext& B3A520062982CAA4, ::System::Boolean A7B111B564825117, ::System::Boolean EE2B5EDFB29EC696, ::System::Boolean ED421CBB3866E915, ::System::Boolean& AE08BD45BCC89EF1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::ProcessingGpuCommandsExternalContext&, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_PERFORMGPUSTREAMINGCOMMANDS_OFFSET))(this, BA7C6ED53DB25D8F, B3A520062982CAA4, A7B111B564825117, EE2B5EDFB29EC696, ED421CBB3866E915, AE08BD45BCC89EF1);
		}

		::System::Void SetBakedMeshDataSet(::miHoYo::HYG::Tile::BakedGrassDataSet* F99458B9AC98EAAD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::BakedGrassDataSet*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_SETBAKEDMESHDATASET_OFFSET))(this, F99458B9AC98EAAD);
		}

		::System::Void Bind_tex_density_scatter(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* F6CD076F48C9FDE8, ::System::Int32 A1A5AD07E9DB96D7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_BIND_TEX_DENSITY_SCATTER_OFFSET))(this, BA7C6ED53DB25D8F, F6CD076F48C9FDE8, A1A5AD07E9DB96D7);
		}

		::System::Int32 get_MaxNumResidentBlocks()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_MAXNUMRESIDENTBLOCKS_OFFSET))(this);
		}

		::System::Int32 get_perLayerCapacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_PERLAYERCAPACITY_OFFSET))(this);
		}

		::System::Void ReleaseRendererMaterialSlot(::System::Int32 B21E2FD5853694ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_RELEASERENDERERMATERIALSLOT_OFFSET))(this, B21E2FD5853694ED);
		}

		::System::Void EnsureDebugAABBBuffer(::System::Int32 E0FBA0FA048533BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_ENSUREDEBUGAABBBUFFER_OFFSET))(this, E0FBA0FA048533BE);
		}

		::System::Void QueueAddInstancingGroup(::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup* F702B42BF3078ADF, ::Unity::Collections::NativeArray_1<::System::Single> ED83BED6E6D94E39, ::System::Int32 BBFE16FDC6A12B59, ::System::Int32 B88ADD0CD38B7AF7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup*, ::Unity::Collections::NativeArray_1<::System::Single>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_QUEUEADDINSTANCINGGROUP_OFFSET))(this, F702B42BF3078ADF, ED83BED6E6D94E39, BBFE16FDC6A12B59, B88ADD0CD38B7AF7);
		}

		::UnityEngine::GraphicsBuffer* get_debugAABBBuffer()
		{
			return ((::UnityEngine::GraphicsBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_DEBUGAABBBUFFER_OFFSET))(this);
		}

		::System::Int32 get_MaxNumClustersInRendererAtlas()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET_MAXNUMCLUSTERSINRENDERERATLAS_OFFSET))(this);
		}

		::UnityEngine::GraphicsBuffer* get__ssbo_per_R_clustered_mesh_bounds()
		{
			return ((::UnityEngine::GraphicsBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONRESOURCEALLOCATOR_GET__SSBO_PER_R_CLUSTERED_MESH_BOUNDS_OFFSET))(this);
		}
	};
}
