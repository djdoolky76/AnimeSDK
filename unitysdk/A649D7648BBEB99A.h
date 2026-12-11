#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define A649D7648BBEB99A_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x9DFC830)
#define A649D7648BBEB99A_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x9DFC950)

inline static constexpr unsigned int A649D7648BBEB99A_TypeDefinitionIndex = 23012;

struct alignas(4) A649D7648BBEB99A
{
	::System::Single E9459105E30B6953; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A649D7648BBEB99A_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A649D7648BBEB99A_F50FA0F78711FA2F_OFFSET))(this);
	}
};
