#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_COLLECTIONS_NATIVELISTDISPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B3A310)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeListDispose_TypeDefinitionIndex = 59398;

	struct alignas(8) NativeListDispose
	{
		::PVOID m_ListData; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVELISTDISPOSE_DISPOSE_OFFSET))(this);
		}
	};
}
