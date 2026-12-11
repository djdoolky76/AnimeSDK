#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

#define UNITY_COLLECTIONS_MEMORY_UNMANAGED_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x14B34950)
#define UNITY_COLLECTIONS_MEMORY_UNMANAGED_FREE_OFFSET UNITYSDK_OFFSET(0x14B34B30)

namespace Unity::Collections
{
	inline static constexpr unsigned int Memory_Unmanaged_TypeDefinitionIndex = 59353;

	struct alignas(4) Memory_Unmanaged
	{
		static ::PVOID Allocate(::System::Int64 F0C4195D45FF4AC5, ::System::Int32 BFEBE98BC5931E2B, ::Unity::Collections::AllocatorManager_AllocatorHandle FD85DF51F22AC2D2)
		{
			return ((::PVOID(*)(::System::Int64, ::System::Int32, ::Unity::Collections::AllocatorManager_AllocatorHandle))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_MEMORY_UNMANAGED_ALLOCATE_OFFSET))(F0C4195D45FF4AC5, BFEBE98BC5931E2B, FD85DF51F22AC2D2);
		}

		static ::System::Void Free(::PVOID EB04E0CA3C74557D, ::Unity::Collections::AllocatorManager_AllocatorHandle FD85DF51F22AC2D2)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::AllocatorManager_AllocatorHandle))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_MEMORY_UNMANAGED_FREE_OFFSET))(EB04E0CA3C74557D, FD85DF51F22AC2D2);
		}
	};
}
