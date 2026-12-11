#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"
#include "unitysdk/Unity/Collections/Spinner.h"
#include "unitysdk/Unity/Collections/UnmanagedArray_1.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"

namespace System { class Object; }

#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B3F220)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14B3F210)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_REWIND_OFFSET UNITYSDK_OFFSET(0x14B3F0D0)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRYALLOCATE_OFFSET UNITYSDK_OFFSET(0x14B3EE10)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_1_OFFSET UNITYSDK_OFFSET(0x14B3E910)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_BURSTMANAGED_OFFSET UNITYSDK_OFFSET(0x14B3F2E0)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_OFFSET UNITYSDK_OFFSET(0x14B3E950)

namespace Unity::Collections
{
	inline static constexpr unsigned int RewindableAllocator_TypeDefinitionIndex = 59460;

	struct alignas(8) RewindableAllocator
	{
		::Unity::Collections::Spinner m_spinner; // 0x10
		::Unity::Collections::AllocatorManager_AllocatorHandle m_handle; // 0x14
		::Unity::Collections::UnmanagedArray_1<::System::Object*> m_block; // 0x18
		::System::Byte _padding0[0x8];
		::System::Int32 m_last; // 0x28
		::System::Int32 m_used; // 0x2C
		::System::Byte m_enableBlockFree; // 0x30
		::System::Byte m_reachMaxBlockSize; // 0x31

		::System::Int32 Try(::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_OFFSET))(this, F4CE6AF6A840A203);
		}

		static ::System::Int32 Try_1(::System::IntPtr E4A1E691C4AF0F81, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_1_OFFSET))(E4A1E691C4AF0F81, F4CE6AF6A840A203);
		}

		::System::Void Rewind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_REWIND_OFFSET))(this);
		}

		::Unity::Collections::AllocatorManager_AllocatorHandle get_Handle()
		{
			return ((::Unity::Collections::AllocatorManager_AllocatorHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_GET_HANDLE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_DISPOSE_OFFSET))(this);
		}

		::System::Int32 TryAllocate(::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203, ::System::Int32 B767C25FFE5994C1, ::System::Int32 F8E6734987784002, ::System::Int64 BF18CBF79BC6C3AD, ::System::Int64 A89A1D384B2A5A15)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::AllocatorManager_Block&, ::System::Int32, ::System::Int32, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRYALLOCATE_OFFSET))(this, F4CE6AF6A840A203, B767C25FFE5994C1, F8E6734987784002, BF18CBF79BC6C3AD, A89A1D384B2A5A15);
		}

		static ::System::Int32 Try_BurstManaged(::System::IntPtr E4A1E691C4AF0F81, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_TRY_BURSTMANAGED_OFFSET))(E4A1E691C4AF0F81, F4CE6AF6A840A203);
		}
	};
}
