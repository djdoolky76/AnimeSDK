#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJDNFEJLAOG;

#define PHGJKCHFGMP_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1CACF390)
#define PHGJKCHFGMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CACF380)

inline static constexpr unsigned int PHGJKCHFGMP_TypeDefinitionIndex = 59483;

class PHGJKCHFGMP : public ::System::Object
{
public:
	::AJDNFEJLAOG* ANEIABCIBOJ; // 0x10

	::System::Void _ctor(::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + PHGJKCHFGMP__CTOR_OFFSET))(this, ODLNPKLEJEJ);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGJKCHFGMP_NBKJJDCPCPM_OFFSET))(this);
	}
};
