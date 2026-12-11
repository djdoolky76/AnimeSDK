#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeBlendingTextureMemoryBudget.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeSHBands.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeTextureMemoryBudget.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/ProbeBrickPool_DataLocation.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeSystemParameters.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProbeBrickPool; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_BlendingCellInfo; }

#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_ALLOCATERESOURCESIFNEEDED_OFFSET UNITYSDK_OFFSET(0x14C942D0)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x14C95D80)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_BLENDCHUNKS_OFFSET UNITYSDK_OFFSET(0x14C94000)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14C94260)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0x14C947C0)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x14C95150)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_DIVROUNDUP_OFFSET UNITYSDK_OFFSET(0x14C94530)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_ENSURETEXTUREVALIDITY_OFFSET UNITYSDK_OFFSET(0x14C94830)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GETPOOLDEPTH_OFFSET UNITYSDK_OFFSET(0x14C942B0)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GETPOOLHEIGHT_OFFSET UNITYSDK_OFFSET(0x14C93FD0)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GETPOOLWIDTH_OFFSET UNITYSDK_OFFSET(0x14C94510)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GET_ESTIMATEDVMEMCOST_OFFSET UNITYSDK_OFFSET(0x14C94220)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GET_ISALLOCATED_OFFSET UNITYSDK_OFFSET(0x14C94250)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GET_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14C94540)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14C94990)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_PERFORMBLENDING_OFFSET UNITYSDK_OFFSET(0x14C95340)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0x14C94AB0)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C945D0)
#define UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C93FF0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeBrickBlendingPool_TypeDefinitionIndex = 54219;

	class ProbeBrickBlendingPool : public ::System::Object
	{
	public:
		static ::UnityEngine::ComputeShader** StaticGet_stateBlendShader()
		{
			return (::UnityEngine::ComputeShader**)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0x28520, 2);
		}
		static ::System::Int32* StaticGet__Out_L1B_L1Rz()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAA0, 1);
		}
		static ::System::Int32* StaticGet__State1_L1B_L1Rz()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAA4, 1);
		}
		static ::System::Int32* StaticGet__Out_L2_1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAA8, 1);
		}
		static ::System::Int32* StaticGet__State1_L2_2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAAC, 1);
		}
		static ::System::Int32* StaticGet__State1_L2_1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAB0, 1);
		}
		static ::System::Int32* StaticGet__State0_L2_1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAB4, 1);
		}
		static ::System::Int32* StaticGet__Out_L2_2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAB8, 1);
		}
		static ::System::Int32* StaticGet_scenarioBlendingKernel()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAABC, 1);
		}
		static ::System::Int32* StaticGet__Out_L0_L1Rx()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAC0, 1);
		}
		static ::System::Int32* StaticGet__State0_L1B_L1Rz()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAC4, 1);
		}
		static ::System::Int32* StaticGet__Out_L2_3()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAC8, 1);
		}
		static ::System::Int32* StaticGet__State1_L0_L1Rx()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAACC, 1);
		}
		static ::System::Int32* StaticGet__State0_L2_2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAD0, 1);
		}
		static ::System::Int32* StaticGet__State0_L1G_L1Ry()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAD4, 1);
		}
		static ::System::Int32* StaticGet__State1_L2_0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAD8, 1);
		}
		static ::System::Int32* StaticGet__Out_L2_0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAADC, 1);
		}
		static ::System::Int32* StaticGet__Out_L1G_L1Ry()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAE0, 1);
		}
		static ::System::Int32* StaticGet__PoolDim_LerpFactor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAE4, 1);
		}
		static ::System::Int32* StaticGet__ChunkList()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAE8, 1);
		}
		static ::System::Int32* StaticGet__State0_L0_L1Rx()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAEC, 1);
		}
		static ::System::Int32* StaticGet__State0_L2_3()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAF0, 1);
		}
		static ::System::Int32* StaticGet__State1_L1G_L1Ry()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAF4, 1);
		}
		static ::System::Int32* StaticGet__State0_L2_0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAF8, 1);
		}
		static ::System::Int32* StaticGet__State1_L2_3()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ProbeBrickBlendingPool_TypeDefinitionIndex)->GetStaticField(0xAAFC, 1);
		}
		::UnityEngine::Rendering::ProbeBrickPool* m_State1; // 0x10
		::Il2CppArray<::UnityEngine::Vector4>* m_ChunkList; // 0x18
		::UnityEngine::Rendering::ProbeBrickPool* m_State0; // 0x20
		::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget m_MemoryBudget; // 0x28
		::UnityEngine::Rendering::ProbeVolumeSHBands m_ShBands; // 0x2C
		::System::Int32 m_MappedChunks; // 0x30

		::System::Void _ctor(::UnityEngine::Rendering::ProbeVolumeBlendingTextureMemoryBudget FD67E33349E92175, ::UnityEngine::Rendering::ProbeVolumeSHBands BB697633459ABE04)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeBlendingTextureMemoryBudget, ::UnityEngine::Rendering::ProbeVolumeSHBands))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL__CTOR_OFFSET))(this, FD67E33349E92175, BB697633459ABE04);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL__CCTOR_OFFSET))();
		}

		::System::Int32 GetPoolHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GETPOOLHEIGHT_OFFSET))(this);
		}

		::System::Void BlendChunks(::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo* F8A968F4DDB16B23, ::UnityEngine::Rendering::ProbeBrickPool* BC97E4EB45708E74)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo*, ::UnityEngine::Rendering::ProbeBrickPool*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_BLENDCHUNKS_OFFSET))(this, F8A968F4DDB16B23, BC97E4EB45708E74);
		}

		::System::Int32 get_estimatedVMemCost()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GET_ESTIMATEDVMEMCOST_OFFSET))(this);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_CLEANUP_OFFSET))(this);
		}

		::System::Int32 GetPoolDepth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GETPOOLDEPTH_OFFSET))(this);
		}

		::System::Void AllocateResourcesIfNeeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_ALLOCATERESOURCESIFNEEDED_OFFSET))(this);
		}

		static ::System::Int32 DivRoundUp(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_DIVROUNDUP_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Boolean get_isSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GET_ISSUPPORTED_OFFSET))();
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_CLEAR_OFFSET))(this);
		}

		::System::Void EnsureTextureValidity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_ENSURETEXTUREVALIDITY_OFFSET))(this);
		}

		static ::System::Void Initialize(::UnityEngine::Rendering::ProbeVolumeSystemParameters& ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ProbeVolumeSystemParameters&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_INITIALIZE_OFFSET))(ADEAA7EFA6EC9F9F);
		}

		::System::Int32 GetPoolWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GETPOOLWIDTH_OFFSET))(this);
		}

		::System::Void Update(::UnityEngine::Rendering::ProbeBrickPool_DataLocation FF234AD3F764F6AB, ::System::Collections::Generic::List_1<::System::Object*>* B50A2869666A3CDD, ::System::Collections::Generic::List_1<::System::Object*>* B6104B344D2E9C3F, ::System::Int32 F8F3642D0D4D9178, ::UnityEngine::Rendering::ProbeVolumeSHBands B03D71D56D715B99, ::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeBrickPool_DataLocation, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32, ::UnityEngine::Rendering::ProbeVolumeSHBands, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_UPDATE_OFFSET))(this, FF234AD3F764F6AB, B50A2869666A3CDD, B6104B344D2E9C3F, F8F3642D0D4D9178, B03D71D56D715B99, E4A1E691C4AF0F81);
		}

		::System::Void Deallocate(::System::Collections::Generic::List_1<::System::Object*>* E2B5D711135C0119)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_DEALLOCATE_OFFSET))(this, E2B5D711135C0119);
		}

		::System::Void PerformBlending(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Single A96B0837C7D3986F, ::UnityEngine::Rendering::ProbeBrickPool* BC97E4EB45708E74)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Single, ::UnityEngine::Rendering::ProbeBrickPool*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_PERFORMBLENDING_OFFSET))(this, BA7C6ED53DB25D8F, A96B0837C7D3986F, BC97E4EB45708E74);
		}

		::System::Boolean Allocate(::System::Int32 A8D8D25E475F3B66, ::System::Collections::Generic::List_1<::System::Object*>* EC2147FDCBE4166A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_ALLOCATE_OFFSET))(this, A8D8D25E475F3B66, EC2147FDCBE4166A);
		}

		::System::Boolean get_isAllocated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEBRICKBLENDINGPOOL_GET_ISALLOCATED_OFFSET))(this);
		}
	};
}
