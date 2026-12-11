#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeReferenceDispose.h"

#define UNITY_COLLECTIONS_NATIVEREFERENCEDISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B34DC0)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeReferenceDisposeJob_TypeDefinitionIndex = 59357;

	struct alignas(4) NativeReferenceDisposeJob
	{
		::Unity::Collections::NativeReferenceDispose Data; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEREFERENCEDISPOSEJOB_EXECUTE_OFFSET))(this);
		}
	};
}
