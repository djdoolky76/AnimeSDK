#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeHashMapDispose.h"

#define UNITY_COLLECTIONS_NATIVEHASHMAPDISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B355A0)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeHashMapDisposeJob_TypeDefinitionIndex = 59361;

	struct alignas(4) NativeHashMapDisposeJob
	{
		::Unity::Collections::NativeHashMapDispose Data; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEHASHMAPDISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}
