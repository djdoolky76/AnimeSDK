#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_COLLECTIONS_NATIVETEXTDISPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B355D0)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeTextDispose_TypeDefinitionIndex = 59443;

	struct alignas(8) NativeTextDispose
	{
		::PVOID m_TextData; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVETEXTDISPOSE_DISPOSE_OFFSET))(this);
		}
	};
}
