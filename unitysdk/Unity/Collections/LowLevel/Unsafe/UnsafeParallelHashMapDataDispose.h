#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDATADISPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B40BE0)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeParallelHashMapDataDispose_TypeDefinitionIndex = 59484;

	struct alignas(8) UnsafeParallelHashMapDataDispose
	{
		::PVOID m_Buffer; // 0x10
		::Unity::Collections::AllocatorManager_AllocatorHandle m_AllocatorLabel; // 0x18

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFEPARALLELHASHMAPDATADISPOSE_DISPOSE_OFFSET))(this);
		}
	};
}
