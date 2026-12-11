#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_COLLECTIONS_NATIVERINGQUEUEDISPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B34940)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeRingQueueDispose_TypeDefinitionIndex = 59351;

	struct alignas(8) NativeRingQueueDispose
	{
		::PVOID m_QueueData; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVERINGQUEUEDISPOSE_DISPOSE_OFFSET))(this);
		}
	};
}
