#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_FJMGHCBMBKG_JIEGAEBKNIP_OFFSET UNITYSDK_OFFSET(0x1714E020)
#define FBHFNEMLDAJ_FJMGHCBMBKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1714E010)

inline static constexpr unsigned int FBHFNEMLDAJ_FJMGHCBMBKG_TypeDefinitionIndex = 94068;

class FBHFNEMLDAJ_FJMGHCBMBKG : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_FJMGHCBMBKG__CTOR_OFFSET))(this);
	}

	::System::Void JIEGAEBKNIP(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_FJMGHCBMBKG_JIEGAEBKNIP_OFFSET))(this, BCEPDKEODDN);
	}
};
