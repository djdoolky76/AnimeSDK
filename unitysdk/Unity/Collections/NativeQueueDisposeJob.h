#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeQueueDispose.h"

#define UNITY_COLLECTIONS_NATIVEQUEUEDISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B3A320)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeQueueDisposeJob_TypeDefinitionIndex = 59400;

	struct alignas(4) NativeQueueDisposeJob
	{
		::Unity::Collections::NativeQueueDispose Data; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEQUEUEDISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}
