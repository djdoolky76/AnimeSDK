#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FA549C2ED1E2A8F1_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x85A6D80)
#define FA549C2ED1E2A8F1_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x85A6D10)

inline static constexpr unsigned int FA549C2ED1E2A8F1_TypeDefinitionIndex = 93;

struct alignas(4) FA549C2ED1E2A8F1
{
	::System::Single B2FA2A8D8BA6CCE4; // 0x10
	::System::Boolean E5800D9407A2D9A2; // 0x14

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA549C2ED1E2A8F1_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA549C2ED1E2A8F1_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
