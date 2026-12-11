#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArrayDispose.h"

#define UNITY_COLLECTIONS_NATIVEARRAYDISPOSEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x15041100)
#define UNITY_COLLECTIONS_NATIVEARRAYDISPOSEJOB_REGISTERNATIVEARRAYDISPOSEJOBREFLECTIONDATA_OFFSET UNITYSDK_OFFSET(0x15041140)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeArrayDisposeJob_TypeDefinitionIndex = 52170;

	struct alignas(4) NativeArrayDisposeJob
	{
		::Unity::Collections::NativeArrayDispose Data; // 0x10

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEARRAYDISPOSEJOB_EXECUTE_OFFSET))(this);
		}

		static ::System::Void RegisterNativeArrayDisposeJobReflectionData()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEARRAYDISPOSEJOB_REGISTERNATIVEARRAYDISPOSEJOBREFLECTIONDATA_OFFSET))();
		}
	};
}
