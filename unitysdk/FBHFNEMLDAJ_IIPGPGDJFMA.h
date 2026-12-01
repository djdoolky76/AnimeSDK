#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;

#define FBHFNEMLDAJ_IIPGPGDJFMA_AGOPDBENAON_OFFSET UNITYSDK_OFFSET(0x1BB03C70)
#define FBHFNEMLDAJ_IIPGPGDJFMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB03C60)

inline static constexpr unsigned int FBHFNEMLDAJ_IIPGPGDJFMA_TypeDefinitionIndex = 94063;

class FBHFNEMLDAJ_IIPGPGDJFMA : public ::System::Object
{
public:
	::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_IIPGPGDJFMA__CTOR_OFFSET))(this);
	}

	::System::Void AGOPDBENAON(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_IIPGPGDJFMA_AGOPDBENAON_OFFSET))(this, BCEPDKEODDN);
	}
};
