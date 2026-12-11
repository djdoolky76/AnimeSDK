#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }

#define A427FE18B5951DCC_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB90FAF0)
#define A427FE18B5951DCC_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB90FC10)

inline static constexpr unsigned int A427FE18B5951DCC_TypeDefinitionIndex = 9458;

struct alignas(4) A427FE18B5951DCC
{
	::UnityEngine::Vector2 EC12E2CAB40B9172; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A427FE18B5951DCC_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A427FE18B5951DCC_F50FA0F78711FA2F_OFFSET))(this);
	}
};
