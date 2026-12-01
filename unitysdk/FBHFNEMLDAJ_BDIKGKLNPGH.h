#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_BDIKGKLNPGH_CJCHKKKDHJN_OFFSET UNITYSDK_OFFSET(0x17EA8EE0)
#define FBHFNEMLDAJ_BDIKGKLNPGH__CTOR_OFFSET UNITYSDK_OFFSET(0x17EA8ED0)

inline static constexpr unsigned int FBHFNEMLDAJ_BDIKGKLNPGH_TypeDefinitionIndex = 94099;

class FBHFNEMLDAJ_BDIKGKLNPGH : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_BDIKGKLNPGH__CTOR_OFFSET))(this);
	}

	::System::Void CJCHKKKDHJN(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_BDIKGKLNPGH_CJCHKKKDHJN_OFFSET))(this, BCEPDKEODDN);
	}
};
