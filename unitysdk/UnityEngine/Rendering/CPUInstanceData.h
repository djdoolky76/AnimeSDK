#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Rendering/AABB.h"
#include "unitysdk/UnityEngine/Rendering/EditorInstanceDataArrays.h"
#include "unitysdk/UnityEngine/Rendering/InstanceHandle.h"
#include "unitysdk/UnityEngine/Rendering/ParallelBitArray.h"
#include "unitysdk/UnityEngine/Rendering/SharedInstanceHandle.h"

#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_ADDNOGROW_OFFSET UNITYSDK_OFFSET(0xD4B9CC0)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_ADDUNSAFE_OFFSET UNITYSDK_OFFSET(0xD4BA090)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_ADD_OFFSET UNITYSDK_OFFSET(0xD4B99E0)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4BA810)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_ENSUREFREEINSTANCES_OFFSET UNITYSDK_OFFSET(0xD4B9B40)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_GETFREEINSTANCESCOUNT_OFFSET UNITYSDK_OFFSET(0xD4BAF30)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_GET_INSTANCESCAPACITY_OFFSET UNITYSDK_OFFSET(0xD4BA700)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_GET_INSTANCESLENGTH_OFFSET UNITYSDK_OFFSET(0xD4BAD90)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_GROW_OFFSET UNITYSDK_OFFSET(0xD4BA290)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD4BB310)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_INSTANCETOINDEX_OFFSET UNITYSDK_OFFSET(0xD4BA720)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_ISFREEINSTANCEHANDLE_OFFSET UNITYSDK_OFFSET(0xD4BADA0)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_ISVALIDINDEX_OFFSET UNITYSDK_OFFSET(0xD4BB1F0)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_ISVALIDINSTANCE_OFFSET UNITYSDK_OFFSET(0xD4BAB90)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_REMOVE_OFFSET UNITYSDK_OFFSET(0xD4BAFD0)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_SETDEFAULT_OFFSET UNITYSDK_OFFSET(0xD4B9D80)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_SET_INSTANCESCAPACITY_OFFSET UNITYSDK_OFFSET(0xD4BA710)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_SET_INSTANCESLENGTH_OFFSET UNITYSDK_OFFSET(0xD4B9D70)
#define UNITYENGINE_RENDERING_CPUINSTANCEDATA_SET_OFFSET UNITYSDK_OFFSET(0xD4B9EC0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CPUInstanceData_TypeDefinitionIndex = 18732;

	struct alignas(8) CPUInstanceData
	{
		// static const ::System::Int32 k_InvalidIndex = -0x1; // 0x0
		::Unity::Collections::NativeArray_1<::System::Int32> m_StructData; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeList_1<::System::Int32> m_InstanceIndices; // 0x20
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::InstanceHandle> instances; // 0x28
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::SharedInstanceHandle> sharedInstances; // 0x38
		::System::Byte _padding2[0x8];
		::UnityEngine::Rendering::ParallelBitArray localToWorldIsFlippedBits; // 0x48
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AABB> worldAABBs; // 0x68
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> tetrahedronCacheIndices; // 0x78
		::System::Byte _padding4[0x8];
		::UnityEngine::Rendering::ParallelBitArray movedInCurrentFrameBits; // 0x88
		::UnityEngine::Rendering::ParallelBitArray movedInPreviousFrameBits; // 0xA8
		::UnityEngine::Rendering::ParallelBitArray visibleInPreviousFrameBits; // 0xC8
		::UnityEngine::Rendering::EditorInstanceDataArrays editorData; // 0xE8

		::System::Void Add(::UnityEngine::Rendering::InstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::InstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_ADD_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void set_instancesLength(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_SET_INSTANCESLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetDefault(::UnityEngine::Rendering::InstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::InstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_SETDEFAULT_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void AddNoGrow(::UnityEngine::Rendering::InstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::InstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_ADDNOGROW_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void Grow(::System::Int32 E58DB35282FB150E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_GROW_OFFSET))(this, E58DB35282FB150E);
		}

		::System::Int32 get_instancesCapacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_GET_INSTANCESCAPACITY_OFFSET))(this);
		}

		::System::Int32 InstanceToIndex(::UnityEngine::Rendering::InstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::InstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_INSTANCETOINDEX_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_DISPOSE_OFFSET))(this);
		}

		::System::Void Set(::UnityEngine::Rendering::InstanceHandle F8485DE5DDA91C0A, ::UnityEngine::Rendering::SharedInstanceHandle E11E0D575706E157, ::System::Boolean BDC05878D7F51333, ::UnityEngine::Rendering::AABB& EABC14EFCCA40347, ::System::Int32 E5F75226C1FAF959, ::System::Boolean FF9752D08EFE3F4E, ::System::Boolean E3FEB79D285328A6, ::System::Boolean A4D1482A0272759E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::InstanceHandle, ::UnityEngine::Rendering::SharedInstanceHandle, ::System::Boolean, ::UnityEngine::Rendering::AABB&, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_SET_OFFSET))(this, F8485DE5DDA91C0A, E11E0D575706E157, BDC05878D7F51333, EABC14EFCCA40347, E5F75226C1FAF959, FF9752D08EFE3F4E, E3FEB79D285328A6, A4D1482A0272759E);
		}

		::System::Boolean IsValidInstance(::UnityEngine::Rendering::InstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::InstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_ISVALIDINSTANCE_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Boolean IsFreeInstanceHandle(::UnityEngine::Rendering::InstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::InstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_ISFREEINSTANCEHANDLE_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void AddUnsafe(::UnityEngine::Rendering::InstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::InstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_ADDUNSAFE_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Int32 GetFreeInstancesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_GETFREEINSTANCESCOUNT_OFFSET))(this);
		}

		::System::Void EnsureFreeInstances(::System::Int32 BBB496CF7190BD97)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_ENSUREFREEINSTANCES_OFFSET))(this, BBB496CF7190BD97);
		}

		::System::Int32 get_instancesLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_GET_INSTANCESLENGTH_OFFSET))(this);
		}

		::System::Void Remove(::UnityEngine::Rendering::InstanceHandle F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::InstanceHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_REMOVE_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void set_instancesCapacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_SET_INSTANCESCAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsValidIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_ISVALIDINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Initialize(::System::Int32 ABFD199EA2549322)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CPUINSTANCEDATA_INITIALIZE_OFFSET))(this, ABFD199EA2549322);
		}
	};
}
