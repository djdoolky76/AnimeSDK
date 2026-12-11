#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UnsafeStream.h"

#define UNITY_COLLECTIONS_NATIVESTREAMDISPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B369F0)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeStreamDispose_TypeDefinitionIndex = 59379;

	struct alignas(4) NativeStreamDispose
	{
		::Unity::Collections::LowLevel::Unsafe::UnsafeStream m_StreamData; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVESTREAMDISPOSE_DISPOSE_OFFSET))(this);
		}
	};
}
