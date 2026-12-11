#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/ProbeBrickPool_BrickChunkAlloc.h"
#include "unitysdk/UnityEngine/Rendering/ProbeBrickPool_DataLocation.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeSHBands.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeTextureMemoryBudget.h"
#include "unitysdk/UnityEngine/Rendering/ProbeReferenceVolume_RuntimeResources.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x14C95DD0)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14C942A0)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0x14C94800)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_CREATEDATALOCATION_OFFSET UNITYSDK_OFFSET(0x14CA3440)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_CREATEDATATEXTURE_OFFSET UNITYSDK_OFFSET(0x14CB3EA0)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x14C95190)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_DERIVEPOOLSIZEFROMBUDGET_OFFSET UNITYSDK_OFFSET(0x14CB3E70)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_ENSURETEXTUREVALIDITY_OFFSET UNITYSDK_OFFSET(0x14C94870)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETCHUNKCOUNT_OFFSET UNITYSDK_OFFSET(0x14C9E050)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETCHUNKSIZEINBRICKCOUNT_OFFSET UNITYSDK_OFFSET(0x14CB3E50)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETCHUNKSIZEINPROBECOUNT_OFFSET UNITYSDK_OFFSET(0x14CB3E90)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETPOOLDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x14CA45E0)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETPOOLHEIGHT_OFFSET UNITYSDK_OFFSET(0x14C94200)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETPOOLWIDTH_OFFSET UNITYSDK_OFFSET(0x14C941F0)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETREMAININGCHUNKCOUNT_OFFSET UNITYSDK_OFFSET(0x14CB3E60)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETRUNTIMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14CA2E40)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_GET_ESTIMATEDVMEMCOST_OFFSET UNITYSDK_OFFSET(0x14CB4110)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_PROBECOUNTTODATALOCSIZE_OFFSET UNITYSDK_OFFSET(0x14CA3810)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_SET_ESTIMATEDVMEMCOST_OFFSET UNITYSDK_OFFSET(0x14CB4100)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_UPDATEVALIDITY_OFFSET UNITYSDK_OFFSET(0x14CA3900)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0x14C94B20)
#define UNITYENGINE_RENDERING_PROBEBRICKPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C943D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeBrickPool_TypeDefinitionIndex = 54323;

	class ProbeBrickPool : public ::System::Object
	{
	public:
		// static const ::System::Int32 kProbePoolChunkSizeInBricks = 0x80; // 0x0
		// static const ::System::Int32 kBrickCellCount = 0x3; // 0x0
		// static const ::System::Int32 kBrickProbeCountPerDim = 0x4; // 0x0
		// static const ::System::Int32 kBrickProbeCountTotal = 0x40; // 0x0
		// static const ::System::Int32 kChunkProbeCountPerDim = 0x200; // 0x0
		// static const ::System::Int32 kMaxPoolWidth = 0x800; // 0x0
		::System::Collections::Generic::Stack_1<::System::Object*>* m_FreeList; // 0x10
		::UnityEngine::Rendering::ProbeBrickPool_DataLocation m_Pool; // 0x18
		::System::Int32 m_AvailableChunkCount; // 0x68
		::UnityEngine::Rendering::ProbeBrickPool_BrickChunkAlloc m_NextFreeChunk; // 0x6C
		::UnityEngine::Rendering::ProbeVolumeSHBands m_SHBands; // 0x78
		::System::Int32 _estimatedVMemCost_k__BackingField; // 0x7C
		::System::Boolean m_ContainsValidity; // 0x80

		::System::Void _ctor(::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget FD67E33349E92175, ::UnityEngine::Rendering::ProbeVolumeSHBands BB697633459ABE04, ::System::Boolean A03B672CA1FDA6F3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget, ::UnityEngine::Rendering::ProbeVolumeSHBands, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL__CTOR_OFFSET))(this, FD67E33349E92175, BB697633459ABE04, A03B672CA1FDA6F3);
		}

		static ::System::Int32 GetChunkSizeInBrickCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETCHUNKSIZEINBRICKCOUNT_OFFSET))();
		}

		::System::Int32 GetRemainingChunkCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETREMAININGCHUNKCOUNT_OFFSET))(this);
		}

		::System::Void Deallocate(::System::Collections::Generic::List_1<::System::Object*>* E2B5D711135C0119)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_DEALLOCATE_OFFSET))(this, E2B5D711135C0119);
		}

		::System::Void DerivePoolSizeFromBudget(::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget FD67E33349E92175, ::System::Int32& A3E33A54D93E6797, ::System::Int32& FD358CE667466C93, ::System::Int32& E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_DERIVEPOOLSIZEFROMBUDGET_OFFSET))(this, FD67E33349E92175, A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6);
		}

		::System::Void EnsureTextureValidity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_ENSURETEXTUREVALIDITY_OFFSET))(this);
		}

		static ::System::Int32 GetChunkSizeInProbeCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETCHUNKSIZEINPROBECOUNT_OFFSET))();
		}

		::System::Int32 GetPoolHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETPOOLHEIGHT_OFFSET))(this);
		}

		::System::Void UpdateValidity(::UnityEngine::Rendering::ProbeBrickPool_DataLocation FF234AD3F764F6AB, ::System::Collections::Generic::List_1<::System::Object*>* B50A2869666A3CDD, ::System::Collections::Generic::List_1<::System::Object*>* B6104B344D2E9C3F, ::System::Int32 F8F3642D0D4D9178)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeBrickPool_DataLocation, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_UPDATEVALIDITY_OFFSET))(this, FF234AD3F764F6AB, B50A2869666A3CDD, B6104B344D2E9C3F, F8F3642D0D4D9178);
		}

		static ::UnityEngine::Texture* CreateDataTexture(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean F301DC5DF456360D, ::System::Int32& E8F05F74FCA47926)
		{
			return ((::UnityEngine::Texture*(*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::String*, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_CREATEDATATEXTURE_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, E72BDBB74FF9E4A2, F301DC5DF456360D, E8F05F74FCA47926);
		}

		static ::UnityEngine::Vector3Int ProbeCountToDataLocSize(::System::Int32 F590B1D4B6608A17)
		{
			return ((::UnityEngine::Vector3Int(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_PROBECOUNTTODATALOCSIZE_OFFSET))(F590B1D4B6608A17);
		}

		::System::Boolean Allocate(::System::Int32 A8D8D25E475F3B66, ::System::Collections::Generic::List_1<::System::Object*>* EC2147FDCBE4166A, ::System::Boolean A107A624AB1FB490)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_ALLOCATE_OFFSET))(this, A8D8D25E475F3B66, EC2147FDCBE4166A, A107A624AB1FB490);
		}

		::System::Void GetRuntimeResources(::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources& F73BF69EA05C9C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETRUNTIMERESOURCES_OFFSET))(this, F73BF69EA05C9C8E);
		}

		::System::Void set_estimatedVMemCost(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_SET_ESTIMATEDVMEMCOST_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Rendering::ProbeBrickPool_DataLocation CreateDataLocation(::System::Int32 F590B1D4B6608A17, ::System::Boolean F93930885FE83798, ::UnityEngine::Rendering::ProbeVolumeSHBands B03D71D56D715B99, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean F301DC5DF456360D, ::System::Boolean A03B672CA1FDA6F3, ::System::Int32& E8F05F74FCA47926)
		{
			return ((::UnityEngine::Rendering::ProbeBrickPool_DataLocation(*)(::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::ProbeVolumeSHBands, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_CREATEDATALOCATION_OFFSET))(F590B1D4B6608A17, F93930885FE83798, B03D71D56D715B99, E72BDBB74FF9E4A2, F301DC5DF456360D, A03B672CA1FDA6F3, E8F05F74FCA47926);
		}

		static ::System::Int32 GetChunkCount(::System::Int32 FFC84EE31D6A0385, ::System::Int32 B014CCA69EEE577D)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETCHUNKCOUNT_OFFSET))(FFC84EE31D6A0385, B014CCA69EEE577D);
		}

		::System::Void Update(::UnityEngine::Rendering::ProbeBrickPool_DataLocation FF234AD3F764F6AB, ::System::Collections::Generic::List_1<::System::Object*>* B50A2869666A3CDD, ::System::Collections::Generic::List_1<::System::Object*>* B6104B344D2E9C3F, ::System::Int32 F8F3642D0D4D9178, ::UnityEngine::Rendering::ProbeVolumeSHBands B03D71D56D715B99)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeBrickPool_DataLocation, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32, ::UnityEngine::Rendering::ProbeVolumeSHBands))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_UPDATE_OFFSET))(this, FF234AD3F764F6AB, B50A2869666A3CDD, B6104B344D2E9C3F, F8F3642D0D4D9178, B03D71D56D715B99);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_CLEAR_OFFSET))(this);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_CLEANUP_OFFSET))(this);
		}

		::UnityEngine::Vector3Int GetPoolDimensions()
		{
			return ((::UnityEngine::Vector3Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETPOOLDIMENSIONS_OFFSET))(this);
		}

		::System::Int32 GetPoolWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_GETPOOLWIDTH_OFFSET))(this);
		}

		::System::Int32 get_estimatedVMemCost()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKPOOL_GET_ESTIMATEDVMEMCOST_OFFSET))(this);
		}
	};
}
