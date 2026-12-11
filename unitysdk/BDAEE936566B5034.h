#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define BDAEE936566B5034_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xA701BD0)
#define BDAEE936566B5034_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xA701CF0)

inline static constexpr unsigned int BDAEE936566B5034_TypeDefinitionIndex = 25802;

struct alignas(4) BDAEE936566B5034
{
	::UnityEngine::Vector3 FF30493B7EB74D23; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAEE936566B5034_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAEE936566B5034_F50FA0F78711FA2F_OFFSET))(this);
	}
};
