#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"
#include "unitysdk/Unity/Collections/ArrayOfArrays_1.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"

#define UNITY_COLLECTIONS_AUTOFREEALLOCATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B3A730)
#define UNITY_COLLECTIONS_AUTOFREEALLOCATOR_FREEALL_OFFSET UNITYSDK_OFFSET(0x14B3A760)
#define UNITY_COLLECTIONS_AUTOFREEALLOCATOR_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14B3A820)
#define UNITY_COLLECTIONS_AUTOFREEALLOCATOR_TRY_1_OFFSET UNITYSDK_OFFSET(0x14B3A5B0)
#define UNITY_COLLECTIONS_AUTOFREEALLOCATOR_TRY_BURSTMANAGED_OFFSET UNITYSDK_OFFSET(0x14B3A830)
#define UNITY_COLLECTIONS_AUTOFREEALLOCATOR_TRY_OFFSET UNITYSDK_OFFSET(0x14B3A5F0)
#define UNITY_COLLECTIONS_AUTOFREEALLOCATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x14B3A840)

namespace Unity::Collections
{
	inline static constexpr unsigned int AutoFreeAllocator_TypeDefinitionIndex = 59415;

	struct alignas(8) AutoFreeAllocator
	{
		::Unity::Collections::ArrayOfArrays_1<::System::IntPtr> m_allocated; // 0x10
		::System::Byte _padding0[0x18];
		::Unity::Collections::ArrayOfArrays_1<::System::IntPtr> m_tofree; // 0x30
		::System::Byte _padding1[0x18];
		::Unity::Collections::AllocatorManager_AllocatorHandle m_handle; // 0x50
		::Unity::Collections::AllocatorManager_AllocatorHandle m_backingAllocatorHandle; // 0x54

		::System::Int32 Try(::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_AUTOFREEALLOCATOR_TRY_OFFSET))(this, F4CE6AF6A840A203);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_AUTOFREEALLOCATOR_DISPOSE_OFFSET))(this);
		}

		::Unity::Collections::AllocatorManager_AllocatorHandle get_Handle()
		{
			return ((::Unity::Collections::AllocatorManager_AllocatorHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_AUTOFREEALLOCATOR_GET_HANDLE_OFFSET))(this);
		}

		static ::System::Int32 Try_BurstManaged(::System::IntPtr E4A1E691C4AF0F81, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_AUTOFREEALLOCATOR_TRY_BURSTMANAGED_OFFSET))(E4A1E691C4AF0F81, F4CE6AF6A840A203);
		}

		::System::Void FreeAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_AUTOFREEALLOCATOR_FREEALL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_AUTOFREEALLOCATOR_UPDATE_OFFSET))(this);
		}

		static ::System::Int32 Try_1(::System::IntPtr E4A1E691C4AF0F81, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_AUTOFREEALLOCATOR_TRY_1_OFFSET))(E4A1E691C4AF0F81, F4CE6AF6A840A203);
		}
	};
}
