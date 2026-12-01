#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_PEOLPKKOLAK_FNDFPAJPEEL_OFFSET UNITYSDK_OFFSET(0x17D1FD60)
#define FBHFNEMLDAJ_PEOLPKKOLAK__CTOR_OFFSET UNITYSDK_OFFSET(0x17D11630)

inline static constexpr unsigned int FBHFNEMLDAJ_PEOLPKKOLAK_TypeDefinitionIndex = 94071;

class FBHFNEMLDAJ_PEOLPKKOLAK : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PEOLPKKOLAK__CTOR_OFFSET))(this);
	}

	::System::Void FNDFPAJPEEL(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PEOLPKKOLAK_FNDFPAJPEEL_OFFSET))(this, BCEPDKEODDN);
	}
};
