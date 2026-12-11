#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Rendering/ProbeBrickIndex_CellIndexUpdateInfo.h"
#include "unitysdk/UnityEngine/Rendering/ProbeReferenceVolume_RuntimeResources.h"

namespace UnityEngine { class ComputeBuffer; }

#define UNITYENGINE_RENDERING_PROBECELLINDICES_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14C93150)
#define UNITYENGINE_RENDERING_PROBECELLINDICES_GETCELLINDEXDIMENSION_OFFSET UNITYSDK_OFFSET(0x14C932C0)
#define UNITYENGINE_RENDERING_PROBECELLINDICES_GETCELLMINPOSITION_OFFSET UNITYSDK_OFFSET(0x14C93130)
#define UNITYENGINE_RENDERING_PROBECELLINDICES_GETFLATIDXFORCELL_OFFSET UNITYSDK_OFFSET(0x14C932E0)
#define UNITYENGINE_RENDERING_PROBECELLINDICES_GETFLATINDEX_OFFSET UNITYSDK_OFFSET(0x14C931E0)
#define UNITYENGINE_RENDERING_PROBECELLINDICES_GETRUNTIMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14C93850)
#define UNITYENGINE_RENDERING_PROBECELLINDICES_GET_ESTIMATEDVMEMCOST_OFFSET UNITYSDK_OFFSET(0x14C93890)
#define UNITYENGINE_RENDERING_PROBECELLINDICES_MARKCELLASUNLOADED_OFFSET UNITYSDK_OFFSET(0x14C93340)
#define UNITYENGINE_RENDERING_PROBECELLINDICES_PUSHCOMPUTEDATA_OFFSET UNITYSDK_OFFSET(0x14C93310)
#define UNITYENGINE_RENDERING_PROBECELLINDICES_SET_ESTIMATEDVMEMCOST_OFFSET UNITYSDK_OFFSET(0x14C93200)
#define UNITYENGINE_RENDERING_PROBECELLINDICES_UPDATECELL_OFFSET UNITYSDK_OFFSET(0x14C933C0)
#define UNITYENGINE_RENDERING_PROBECELLINDICES__CTOR_OFFSET UNITYSDK_OFFSET(0x14C93210)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeCellIndices_TypeDefinitionIndex = 54216;

	class ProbeCellIndices : public ::System::Object
	{
	public:
		// static const ::System::Int32 kUintPerEntry = 0x3; // 0x0
		::UnityEngine::ComputeBuffer* m_IndexOfIndicesBuffer; // 0x10
		::Il2CppArray<::System::UInt32>* m_IndexOfIndicesData; // 0x18
		::System::Int32 m_CellSizeInMinBricks; // 0x20
		::UnityEngine::Vector3Int m_CellCount; // 0x24
		::UnityEngine::Vector3Int m_CellMin; // 0x30
		::System::Boolean m_NeedUpdateComputeBuffer; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Int32 _estimatedVMemCost_k__BackingField; // 0x40

		::System::Void _ctor(::UnityEngine::Vector3Int F965DFC513FCBD67, ::UnityEngine::Vector3Int EF7D3C2EC9835108, ::System::Int32 EE9B830B78CC7615)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES__CTOR_OFFSET))(this, F965DFC513FCBD67, EF7D3C2EC9835108, EE9B830B78CC7615);
		}

		::UnityEngine::Vector3Int GetCellMinPosition()
		{
			return ((::UnityEngine::Vector3Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_GETCELLMINPOSITION_OFFSET))(this);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_CLEANUP_OFFSET))(this);
		}

		::System::Int32 GetFlatIndex(::UnityEngine::Vector3Int A5E11527F119946F)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_GETFLATINDEX_OFFSET))(this, A5E11527F119946F);
		}

		::System::Void set_estimatedVMemCost(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_SET_ESTIMATEDVMEMCOST_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3Int GetCellIndexDimension()
		{
			return ((::UnityEngine::Vector3Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_GETCELLINDEXDIMENSION_OFFSET))(this);
		}

		::System::Int32 GetFlatIdxForCell(::UnityEngine::Vector3Int F6742103FF59B50D)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_GETFLATIDXFORCELL_OFFSET))(this, F6742103FF59B50D);
		}

		::System::Void PushComputeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_PUSHCOMPUTEDATA_OFFSET))(this);
		}

		::System::Void MarkCellAsUnloaded(::System::Int32 AB14F83F4279B07F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_MARKCELLASUNLOADED_OFFSET))(this, AB14F83F4279B07F);
		}

		::System::Void UpdateCell(::System::Int32 AB14F83F4279B07F, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo F334989072291EF7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_UPDATECELL_OFFSET))(this, AB14F83F4279B07F, F334989072291EF7);
		}

		::System::Void GetRuntimeResources(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources& F73BF69EA05C9C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_GETRUNTIMERESOURCES_OFFSET))(this, F73BF69EA05C9C8E);
		}

		::System::Int32 get_estimatedVMemCost()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBECELLINDICES_GET_ESTIMATEDVMEMCOST_OFFSET))(this);
		}
	};
}
