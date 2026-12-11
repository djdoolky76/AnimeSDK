#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeStreamDispose.h"

#define UNITY_COLLECTIONS_NATIVESTREAMDISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B3C540)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeStreamDisposeJob_TypeDefinitionIndex = 59431;

	struct alignas(4) NativeStreamDisposeJob
	{
		::Unity::Collections::NativeStreamDispose Data; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVESTREAMDISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}
