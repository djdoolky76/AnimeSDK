#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeTextureMemoryBudget.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/ProbeBrickIndex_Brick.h"
#include "unitysdk/UnityEngine/Rendering/ProbeBrickIndex_CellIndexUpdateInfo.h"
#include "unitysdk/UnityEngine/Rendering/ProbeReferenceVolume_RuntimeResources.h"

namespace System::Collections { class BitArray; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_Cell; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_CellInfo; }
namespace UnityEngine::Rendering { template <typename T> class ObjectPool_1; }

#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_ADDBRICKS_OFFSET UNITYSDK_OFFSET(0x14CFE8B0)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_ASSIGNINDEXCHUNKSTOCELL_OFFSET UNITYSDK_OFFSET(0x14D00FE0)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14D01140)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_CLEARVOXEL_OFFSET UNITYSDK_OFFSET(0x14D00630)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_CLEAR_OFFSET UNITYSDK_OFFSET(0x14D00870)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_CLIPTOINDEXSPACE_OFFSET UNITYSDK_OFFSET(0x14D00180)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_GETREMAININGCHUNKCOUNT_OFFSET UNITYSDK_OFFSET(0x14CFFC80)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_GETRUNTIMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14D00F30)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_GETVOXELSUBDIVLEVEL_OFFSET UNITYSDK_OFFSET(0x14D000F0)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_GET_ESTIMATEDVMEMCOST_OFFSET UNITYSDK_OFFSET(0x14CFE8A0)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_MAPBRICKTOVOXELS_OFFSET UNITYSDK_OFFSET(0x14CFF6E0)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_MERGEINDEX_OFFSET UNITYSDK_OFFSET(0x14CFFA10)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_REMOVEBRICKS_OFFSET UNITYSDK_OFFSET(0x14D01190)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_SET_ESTIMATEDVMEMCOST_OFFSET UNITYSDK_OFFSET(0x14D00620)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_SIZEOFPHYSICALINDEXFROMBUDGET_OFFSET UNITYSDK_OFFSET(0x14CFE870)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_UPDATEINDEXFORVOXEL_1_OFFSET UNITYSDK_OFFSET(0x14CFFA30)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_UPDATEINDEXFORVOXEL_OFFSET UNITYSDK_OFFSET(0x14CFFC90)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_UPDATEPHYSICALINDEX_OFFSET UNITYSDK_OFFSET(0x14D002B0)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX_UPLOADINDEXDATA_OFFSET UNITYSDK_OFFSET(0x14D00F90)
#define UNITYENGINE_RENDERING_PROBEBRICKINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x14D01790)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeBrickIndex_TypeDefinitionIndex = 54524;

	class ProbeBrickIndex : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProbeReferenceVolume_Cell** StaticGet_g_Cell()
		{
			return (::UnityEngine::Rendering::ProbeReferenceVolume_Cell**)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickIndex_TypeDefinitionIndex)->GetStaticField(0x288D0, 2);
		}
		// static const ::System::Int32 kMaxSubdivisionLevels = 0x7; // 0x0
		// static const ::System::Int32 kIndexChunkSize = 0xF3; // 0x0
		::UnityEngine::Rendering::ObjectPool_1<::System::Object*>* m_BrickMetaPool; // 0x10
		::UnityEngine::Rendering::ObjectPool_1<::System::Object*>* m_VoxelMetaPool; // 0x18
		::UnityEngine::Rendering::ObjectPool_1<::System::Collections::Generic::List_1<::System::Object*>*>* m_VoxelMetaListPool; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* m_BricksToVoxels; // 0x28
		::System::Collections::BitArray* m_IndexChunks; // 0x30
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::System::Collections::Generic::List_1<::System::Object*>*>* m_VoxelToBricks; // 0x38
		::Il2CppArray<::System::Int32>* m_PhysicalIndexBufferData; // 0x40
		::UnityEngine::ComputeBuffer* m_PhysicalIndexBuffer; // 0x48
		::System::Int32 m_IndexInChunks; // 0x50
		::UnityEngine::Vector3Int m_CenterRS; // 0x54
		::System::Int32 m_AvailableChunkCount; // 0x60
		::System::Int32 m_NextFreeChunk; // 0x64
		::System::Boolean m_NeedUpdateIndexComputeBuffer; // 0x68
		::System::Byte _padding0[0x3];
		::System::Int32 _estimatedVMemCost_k__BackingField; // 0x6C
		::System::Int32 m_UpdateMaxIndex; // 0x70
		::System::Int32 m_UpdateMinIndex; // 0x74

		::System::Void _ctor(::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget FD67E33349E92175)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX__CTOR_OFFSET))(this, FD67E33349E92175);
		}

		::System::Int32 SizeOfPhysicalIndexFromBudget(::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget FD67E33349E92175)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_SIZEOFPHYSICALINDEXFROMBUDGET_OFFSET))(this, FD67E33349E92175);
		}

		::System::Int32 get_estimatedVMemCost()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_GET_ESTIMATEDVMEMCOST_OFFSET))(this);
		}

		::System::Void AddBricks(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* ED5DAD3D97B5AF89, ::Unity::Collections::NativeArray_1<::System::Object*> F4D09A04D03597B6, ::System::Collections::Generic::List_1<::System::Object*>* E2B5D711135C0119, ::System::Int32 E51623544B006F62, ::System::Int32 AFB5FE442A463EBF, ::System::Int32 EBB25710916C9813, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo F54F49697BC1DC9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell*, ::Unity::Collections::NativeArray_1<::System::Object*>, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_ADDBRICKS_OFFSET))(this, ED5DAD3D97B5AF89, F4D09A04D03597B6, E2B5D711135C0119, E51623544B006F62, AFB5FE442A463EBF, EBB25710916C9813, F54F49697BC1DC9B);
		}

		::System::Int32 GetRemainingChunkCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_GETREMAININGCHUNKCOUNT_OFFSET))(this);
		}

		::System::Void UpdateIndexForVoxel(::UnityEngine::Vector3Int B92C3CFF6175A965, ::System::Collections::Generic::List_1<::System::Object*>* F4D09A04D03597B6, ::System::Collections::Generic::List_1<::System::UInt16>* A43396FD6302A16B, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo F54F49697BC1DC9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Collections::Generic::List_1<::System::UInt16>*, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_UPDATEINDEXFORVOXEL_OFFSET))(this, B92C3CFF6175A965, F4D09A04D03597B6, A43396FD6302A16B, F54F49697BC1DC9B);
		}

		::System::Void set_estimatedVMemCost(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_SET_ESTIMATEDVMEMCOST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateIndexForVoxel_1(::UnityEngine::Vector3Int B92C3CFF6175A965, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo F54F49697BC1DC9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_UPDATEINDEXFORVOXEL_1_OFFSET))(this, B92C3CFF6175A965, F54F49697BC1DC9B);
		}

		::System::Int32 MergeIndex(::System::Int32 A49D34EC4D431153, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_MERGEINDEX_OFFSET))(this, A49D34EC4D431153, F0C4195D45FF4AC5);
		}

		::System::Void UpdatePhysicalIndex(::UnityEngine::Vector3Int E5BF8ADDE5C58DF3, ::UnityEngine::Vector3Int F2B4A32BB590A50E, ::System::Int32 E195662459BB85EA, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo F54F49697BC1DC9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, ::System::Int32, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_UPDATEPHYSICALINDEX_OFFSET))(this, E5BF8ADDE5C58DF3, F2B4A32BB590A50E, E195662459BB85EA, F54F49697BC1DC9B);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_CLEAR_OFFSET))(this);
		}

		::System::Int32 GetVoxelSubdivLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_GETVOXELSUBDIVLEVEL_OFFSET))(this);
		}

		::System::Void ClipToIndexSpace(::UnityEngine::Vector3Int AF78CCBDE604A425, ::System::Int32 F64BBD8466DED9EA, ::UnityEngine::Vector3Int& FB2E7307CA4A22F7, ::UnityEngine::Vector3Int& B04812DE4DCE7E30, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo F54F49697BC1DC9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Int32, ::UnityEngine::Vector3Int&, ::UnityEngine::Vector3Int&, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_CLIPTOINDEXSPACE_OFFSET))(this, AF78CCBDE604A425, F64BBD8466DED9EA, FB2E7307CA4A22F7, B04812DE4DCE7E30, F54F49697BC1DC9B);
		}

		::System::Void GetRuntimeResources(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources& F73BF69EA05C9C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_GETRUNTIMERESOURCES_OFFSET))(this, F73BF69EA05C9C8E);
		}

		::System::Void ClearVoxel(::UnityEngine::Vector3Int AF78CCBDE604A425, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo F54F49697BC1DC9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_CLEARVOXEL_OFFSET))(this, AF78CCBDE604A425, F54F49697BC1DC9B);
		}

		::System::Boolean AssignIndexChunksToCell(::System::Int32 E8C2D34F09D6E55E, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo& F334989072291EF7, ::System::Boolean A107A624AB1FB490)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_ASSIGNINDEXCHUNKSTOCELL_OFFSET))(this, E8C2D34F09D6E55E, F334989072291EF7, A107A624AB1FB490);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_CLEANUP_OFFSET))(this);
		}

		::System::Void UploadIndexData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_UPLOADINDEXDATA_OFFSET))(this);
		}

		::System::Void MapBrickToVoxels(::UnityEngine::Rendering::ProbeBrickIndex_Brick FE5BF8B51D84897A, ::System::Collections::Generic::HashSet_1<::UnityEngine::Vector3Int>* BCE92C74CB2ACE92)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeBrickIndex_Brick, ::System::Collections::Generic::HashSet_1<::UnityEngine::Vector3Int>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_MAPBRICKTOVOXELS_OFFSET))(this, FE5BF8B51D84897A, BCE92C74CB2ACE92);
		}

		::System::Void RemoveBricks(::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo* F54F49697BC1DC9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKINDEX_REMOVEBRICKS_OFFSET))(this, F54F49697BC1DC9B);
		}
	};
}
