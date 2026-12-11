#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define A5E00AD6C676B13B_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xC56C450)
#define A5E00AD6C676B13B_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xC56C3E0)

inline static constexpr unsigned int A5E00AD6C676B13B_TypeDefinitionIndex = 13208;

struct alignas(4) A5E00AD6C676B13B
{
	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A5E00AD6C676B13B_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A5E00AD6C676B13B_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
