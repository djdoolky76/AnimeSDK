#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/UnsafeQueueDispose.h"

#define UNITY_COLLECTIONS_UNSAFEQUEUEDISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B368D0)

namespace Unity::Collections
{
	inline static constexpr unsigned int UnsafeQueueDisposeJob_TypeDefinitionIndex = 59376;

	struct alignas(4) UnsafeQueueDisposeJob
	{
		::Unity::Collections::UnsafeQueueDispose Data; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNSAFEQUEUEDISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}
