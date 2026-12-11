#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeTextDispose.h"

#define UNITY_COLLECTIONS_NATIVETEXTDISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B355C0)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeTextDisposeJob_TypeDefinitionIndex = 59362;

	struct alignas(4) NativeTextDisposeJob
	{
		::Unity::Collections::NativeTextDispose Data; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVETEXTDISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}
