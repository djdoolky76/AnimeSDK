#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B2179DA9E8EFFF78.h"

namespace System { class String; }

#define EB8D90EF01E2A577__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D183D0)
#define EB8D90EF01E2A577__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D183E0)
#define EB8D90EF01E2A577__CTOR_OFFSET UNITYSDK_OFFSET(0x13D183C0)

inline static constexpr unsigned int EB8D90EF01E2A577_TypeDefinitionIndex = 60016;

class EB8D90EF01E2A577 : public ::B2179DA9E8EFFF78
{
public:
	::System::Single BE1055183109909C; // 0x30
	::System::Single A39065074FEDF843; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB8D90EF01E2A577__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EB8D90EF01E2A577__CTOR_1_OFFSET))(this, B19C2ED150CD1A7C);
	}

	::System::Void _ctor_2(::System::String* ACEE1142FD700270, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + EB8D90EF01E2A577__CTOR_2_OFFSET))(this, ACEE1142FD700270, B19C2ED150CD1A7C);
	}
};
