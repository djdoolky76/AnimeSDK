#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UnsafeStream.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_CONSTRUCTJOBLIST_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B3C390)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeStream_ConstructJobList_TypeDefinitionIndex = 59426;

	struct alignas(8) UnsafeStream_ConstructJobList
	{
		::Unity::Collections::LowLevel::Unsafe::UnsafeStream Container; // 0x10
		::PVOID List; // 0x30

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_CONSTRUCTJOBLIST_EXECUTE_OFFSET))(this);
		}
	};
}
