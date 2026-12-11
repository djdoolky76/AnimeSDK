#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"

#define UNITY_COLLECTIONS_NATIVEARRAYDISPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15041120)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeArrayDispose_TypeDefinitionIndex = 52190;

	struct alignas(8) NativeArrayDispose
	{
		::PVOID m_Buffer; // 0x10
		::Unity::Collections::Allocator m_AllocatorLabel; // 0x18

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEARRAYDISPOSE_DISPOSE_OFFSET))(this);
		}
	};
}
