#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDJPDMGGCIE.h"

class LJDDBDCCKOE;

#define NEECDPEEPPP_MIEOGBPDOPA_OFFSET UNITYSDK_OFFSET(0x12E1A520)
#define NEECDPEEPPP__CTOR_OFFSET UNITYSDK_OFFSET(0x12E1A560)

inline static constexpr unsigned int NEECDPEEPPP_TypeDefinitionIndex = 39977;

class NEECDPEEPPP : public ::PDJPDMGGCIE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEECDPEEPPP__CTOR_OFFSET))(this);
	}

	::LJDDBDCCKOE* MIEOGBPDOPA()
	{
		return ((::LJDDBDCCKOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEECDPEEPPP_MIEOGBPDOPA_OFFSET))(this);
	}
};
