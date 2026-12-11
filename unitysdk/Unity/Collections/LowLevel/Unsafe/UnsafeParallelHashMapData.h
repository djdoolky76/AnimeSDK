#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDATA_DEALLOCATEHASHMAP_OFFSET UNITYSDK_OFFSET(0x14B3A450)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDATA_GET_FIRSTFREETLS_OFFSET UNITYSDK_OFFSET(0x14B3A5A0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDATA_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x14B3A550)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeParallelHashMapData_TypeDefinitionIndex = 59412;

	struct alignas(8) UnsafeParallelHashMapData
	{
		::PVOID values; // 0x10
		::PVOID keys; // 0x18
		::PVOID next; // 0x20
		::PVOID buckets; // 0x28
		::System::Int32 keyCapacity; // 0x30
		::System::Int32 bucketCapacityMask; // 0x34
		::System::Int32 allocatedIndexLength; // 0x38

		static ::System::Boolean IsEmpty(::PVOID AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDATA_ISEMPTY_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Void DeallocateHashMap(::PVOID AB86B43DFE29D347, ::Unity::Collections::AllocatorManager_AllocatorHandle FD85DF51F22AC2D2)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::AllocatorManager_AllocatorHandle))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDATA_DEALLOCATEHASHMAP_OFFSET))(AB86B43DFE29D347, FD85DF51F22AC2D2);
		}

		::PVOID get_firstFreeTLS()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDATA_GET_FIRSTFREETLS_OFFSET))(this);
		}
	};
}
