#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"

class CLEJHBCKCHD;

#define JHDCGKINFBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D5610)

inline static constexpr unsigned int JHDCGKINFBC_TypeDefinitionIndex = 98234;

class JHDCGKINFBC : public ::MHBPLIIMEOP
{
public:
	::CLEJHBCKCHD* PKHHGPNOKDD; // 0x20
	::System::Boolean DHFMKNPLFGP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDCGKINFBC__CTOR_OFFSET))(this);
	}
};
