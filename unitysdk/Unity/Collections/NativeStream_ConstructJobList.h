#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeStream.h"

#define UNITY_COLLECTIONS_NATIVESTREAM_CONSTRUCTJOBLIST_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B41420)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeStream_ConstructJobList_TypeDefinitionIndex = 59502;

	struct alignas(8) NativeStream_ConstructJobList
	{
		::Unity::Collections::NativeStream Container; // 0x10
		::PVOID List; // 0x30

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVESTREAM_CONSTRUCTJOBLIST_EXECUTE_OFFSET))(this);
		}
	};
}
