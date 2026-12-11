#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_COLLECTIONS_SPINNER_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x14B34D90)
#define UNITY_COLLECTIONS_SPINNER_RELEASE_OFFSET UNITYSDK_OFFSET(0x14B34DB0)

namespace Unity::Collections
{
	inline static constexpr unsigned int Spinner_TypeDefinitionIndex = 59355;

	struct alignas(4) Spinner
	{
		::System::Int32 m_Lock; // 0x10

		::System::Void Acquire()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_SPINNER_ACQUIRE_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_SPINNER_RELEASE_OFFSET))(this);
		}
	};
}
