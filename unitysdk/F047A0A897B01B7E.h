#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A568EDD6EB12E8D5.h"

namespace System { class String; }

#define F047A0A897B01B7E__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18530)
#define F047A0A897B01B7E__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D18540)
#define F047A0A897B01B7E__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18520)

inline static constexpr unsigned int F047A0A897B01B7E_TypeDefinitionIndex = 60026;

class F047A0A897B01B7E : public ::A568EDD6EB12E8D5
{
public:
	::System::String* ED14FA72B20534F4; // 0x10
	::System::String* B75152DC9DC092A1; // 0x18
	::System::String* AE2B48FEB710685C; // 0x20
	::System::String* BF5CA810D13E1887; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F047A0A897B01B7E__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* B82F4CA68ACACD39, ::System::String* BC65CCA6E5994225)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + F047A0A897B01B7E__CTOR_1_OFFSET))(this, B82F4CA68ACACD39, BC65CCA6E5994225);
	}

	::System::Void _ctor_2(::System::String* B68FE63E3C4511BA, ::System::Boolean BC65CCA6E5994225)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + F047A0A897B01B7E__CTOR_2_OFFSET))(this, B68FE63E3C4511BA, BC65CCA6E5994225);
	}
};
