#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"

#define UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B41ED0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14B41C90)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_TRY_1_OFFSET UNITYSDK_OFFSET(0x14B41C50)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_TRY_BURSTMANAGED_OFFSET UNITYSDK_OFFSET(0x14B41EE0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_TRY_OFFSET UNITYSDK_OFFSET(0x14B41CA0)

namespace Unity::Collections
{
	inline static constexpr unsigned int AllocatorManager_StackAllocator_TypeDefinitionIndex = 59514;

	struct alignas(4) AllocatorManager_StackAllocator
	{
		::Unity::Collections::AllocatorManager_AllocatorHandle m_handle; // 0x10
		::System::Byte _padding0[0x4];
		::Unity::Collections::AllocatorManager_Block m_storage; // 0x18
		::System::Int64 m_top; // 0x38

		::Unity::Collections::AllocatorManager_AllocatorHandle get_Handle()
		{
			return ((::Unity::Collections::AllocatorManager_AllocatorHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_GET_HANDLE_OFFSET))(this);
		}

		::System::Int32 Try(::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_TRY_OFFSET))(this, F4CE6AF6A840A203);
		}

		static ::System::Int32 Try_1(::System::IntPtr BA69814B96A4D649, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_TRY_1_OFFSET))(BA69814B96A4D649, F4CE6AF6A840A203);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_DISPOSE_OFFSET))(this);
		}

		static ::System::Int32 Try_BurstManaged(::System::IntPtr BA69814B96A4D649, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_TRY_BURSTMANAGED_OFFSET))(BA69814B96A4D649, F4CE6AF6A840A203);
		}
	};
}
