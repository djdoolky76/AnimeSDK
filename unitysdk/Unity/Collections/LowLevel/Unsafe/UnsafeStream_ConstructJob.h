#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UnsafeStream.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_CONSTRUCTJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B3C3B0)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeStream_ConstructJob_TypeDefinitionIndex = 59427;

	struct alignas(8) UnsafeStream_ConstructJob
	{
		::Unity::Collections::LowLevel::Unsafe::UnsafeStream Container; // 0x10
		::Unity::Collections::NativeArray_1<::System::Int32> Length; // 0x30

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_CONSTRUCTJOB_EXECUTE_OFFSET))(this);
		}
	};
}
