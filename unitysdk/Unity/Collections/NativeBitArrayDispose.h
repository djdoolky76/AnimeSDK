#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

#define UNITY_COLLECTIONS_NATIVEBITARRAYDISPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B3A300)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeBitArrayDispose_TypeDefinitionIndex = 59397;

	struct alignas(8) NativeBitArrayDispose
	{
		::PVOID m_BitArrayData; // 0x10
		::Unity::Collections::AllocatorManager_AllocatorHandle m_Allocator; // 0x18

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEBITARRAYDISPOSE_DISPOSE_OFFSET))(this);
		}
	};
}
