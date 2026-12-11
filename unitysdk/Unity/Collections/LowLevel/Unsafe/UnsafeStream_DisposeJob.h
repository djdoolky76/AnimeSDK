#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UnsafeStream.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_DISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B3C380)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeStream_DisposeJob_TypeDefinitionIndex = 59425;

	struct alignas(4) UnsafeStream_DisposeJob
	{
		::Unity::Collections::LowLevel::Unsafe::UnsafeStream Container; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_DISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}
