#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define KBPMCIFLDJO_BBNHCEEJOKA_EKCDJENGDEH_OFFSET UNITYSDK_OFFSET(0x17E54C90)
#define KBPMCIFLDJO_BBNHCEEJOKA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E54C80)

inline static constexpr unsigned int KBPMCIFLDJO_BBNHCEEJOKA_TypeDefinitionIndex = 93794;

class KBPMCIFLDJO_BBNHCEEJOKA : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPMCIFLDJO_BBNHCEEJOKA__CTOR_OFFSET))(this);
	}

	::System::Void EKCDJENGDEH(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KBPMCIFLDJO_BBNHCEEJOKA_EKCDJENGDEH_OFFSET))(this, BCEPDKEODDN);
	}
};
