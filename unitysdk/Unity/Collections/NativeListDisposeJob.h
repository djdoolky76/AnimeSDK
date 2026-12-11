#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeListDispose.h"

#define UNITY_COLLECTIONS_NATIVELISTDISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B40BC0)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeListDisposeJob_TypeDefinitionIndex = 59476;

	struct alignas(4) NativeListDisposeJob
	{
		::Unity::Collections::NativeListDispose Data; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVELISTDISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}
