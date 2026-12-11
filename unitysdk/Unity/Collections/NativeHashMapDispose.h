#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

#define UNITY_COLLECTIONS_NATIVEHASHMAPDISPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B355B0)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeHashMapDispose_TypeDefinitionIndex = 59375;

	struct alignas(8) NativeHashMapDispose
	{
		::PVOID m_HashMapData; // 0x10
		::Unity::Collections::AllocatorManager_AllocatorHandle m_Allocator; // 0x18

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVEHASHMAPDISPOSE_DISPOSE_OFFSET))(this);
		}
	};
}
