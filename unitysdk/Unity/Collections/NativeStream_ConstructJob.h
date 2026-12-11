#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeStream.h"

#define UNITY_COLLECTIONS_NATIVESTREAM_CONSTRUCTJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B41440)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeStream_ConstructJob_TypeDefinitionIndex = 59503;

	struct alignas(8) NativeStream_ConstructJob
	{
		::Unity::Collections::NativeStream Container; // 0x10
		::Unity::Collections::NativeArray_1<::System::Int32> Length; // 0x30

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVESTREAM_CONSTRUCTJOB_EXECUTE_OFFSET))(this);
		}
	};
}
