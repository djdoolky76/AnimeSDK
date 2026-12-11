#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

#define UNITY_COLLECTIONS_NATIVEREFERENCEDISPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B34E40)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeReferenceDispose_TypeDefinitionIndex = 59455;

	struct alignas(8) NativeReferenceDispose
	{
		::PVOID m_Data; // 0x10
		::Unity::Collections::AllocatorManager_AllocatorHandle m_AllocatorLabel; // 0x18

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEREFERENCEDISPOSE_DISPOSE_OFFSET))(this);
		}
	};
}
