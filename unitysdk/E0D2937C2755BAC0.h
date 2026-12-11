#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define E0D2937C2755BAC0_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xC916E10)
#define E0D2937C2755BAC0_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xC916F30)

inline static constexpr unsigned int E0D2937C2755BAC0_TypeDefinitionIndex = 14869;

struct alignas(4) E0D2937C2755BAC0
{
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E0D2937C2755BAC0_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E0D2937C2755BAC0_F50FA0F78711FA2F_OFFSET))(this);
	}
};
