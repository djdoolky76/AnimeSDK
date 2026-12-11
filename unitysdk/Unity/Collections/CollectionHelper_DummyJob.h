#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_COLLECTIONS_COLLECTIONHELPER_DUMMYJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B413E0)

namespace Unity::Collections
{
	inline static constexpr unsigned int CollectionHelper_DummyJob_TypeDefinitionIndex = 59499;

	struct alignas(4) CollectionHelper_DummyJob
	{
		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_COLLECTIONHELPER_DUMMYJOB_EXECUTE_OFFSET))(this);
		}
	};
}
