#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"
#include "unitysdk/Unity/Collections/FixedList4096Bytes_1.h"

#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B42750)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14B421B0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_GET_SLABSIZEINBYTES_OFFSET UNITYSDK_OFFSET(0x14B421C0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_1_OFFSET UNITYSDK_OFFSET(0x14B42170)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_BURSTMANAGED_OFFSET UNITYSDK_OFFSET(0x14B42760)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_OFFSET UNITYSDK_OFFSET(0x14B421D0)

namespace Unity::Collections
{
	inline static constexpr unsigned int AllocatorManager_SlabAllocator_TypeDefinitionIndex = 59517;

	struct alignas(8) AllocatorManager_SlabAllocator
	{
		::Unity::Collections::AllocatorManager_AllocatorHandle m_handle; // 0x10
		::System::Byte _padding0[0x4];
		::Unity::Collections::AllocatorManager_Block Storage; // 0x18
		::System::Int32 Log2SlabSizeInBytes; // 0x38
		::System::Byte _padding1[0x4];
		::Unity::Collections::FixedList4096Bytes_1<::System::Int32> Occupied; // 0x40
		::System::Byte _padding2[0xFF8];
		::System::Int64 budgetInBytes; // 0x1040
		::System::Int64 allocatedBytes; // 0x1048

		::Unity::Collections::AllocatorManager_AllocatorHandle get_Handle()
		{
			return ((::Unity::Collections::AllocatorManager_AllocatorHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_GET_HANDLE_OFFSET))(this);
		}

		::System::Int32 get_SlabSizeInBytes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_GET_SLABSIZEINBYTES_OFFSET))(this);
		}

		::System::Int32 Try(::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_OFFSET))(this, F4CE6AF6A840A203);
		}

		static ::System::Int32 Try_1(::System::IntPtr BA69814B96A4D649, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_1_OFFSET))(BA69814B96A4D649, F4CE6AF6A840A203);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_DISPOSE_OFFSET))(this);
		}

		static ::System::Int32 Try_BurstManaged(::System::IntPtr BA69814B96A4D649, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SLABALLOCATOR_TRY_BURSTMANAGED_OFFSET))(BA69814B96A4D649, F4CE6AF6A840A203);
		}
	};
}
