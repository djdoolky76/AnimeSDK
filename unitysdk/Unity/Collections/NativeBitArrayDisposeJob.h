#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeBitArrayDispose.h"

#define UNITY_COLLECTIONS_NATIVEBITARRAYDISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B40B90)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeBitArrayDisposeJob_TypeDefinitionIndex = 59470;

	struct alignas(4) NativeBitArrayDisposeJob
	{
		::Unity::Collections::NativeBitArrayDispose Data; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEBITARRAYDISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}
