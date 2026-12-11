#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_COLLECTIONS_NATIVEQUEUEDISPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B3A330)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeQueueDispose_TypeDefinitionIndex = 59421;

	struct alignas(8) NativeQueueDispose
	{
		::PVOID m_QueueData; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEQUEUEDISPOSE_DISPOSE_OFFSET))(this);
		}
	};
}
