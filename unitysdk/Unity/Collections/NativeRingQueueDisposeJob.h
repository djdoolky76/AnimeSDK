#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeRingQueueDispose.h"

#define UNITY_COLLECTIONS_NATIVERINGQUEUEDISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B36A10)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeRingQueueDisposeJob_TypeDefinitionIndex = 59381;

	struct alignas(4) NativeRingQueueDisposeJob
	{
		::Unity::Collections::NativeRingQueueDispose Data; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVERINGQUEUEDISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}
