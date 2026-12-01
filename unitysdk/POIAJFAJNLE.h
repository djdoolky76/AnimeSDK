#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGFBDBEENAA.h"

class CHAEEDHOBLD;
class MBEPEBFDHGC;

#define POIAJFAJNLE_NFLBFAELMHB_OFFSET UNITYSDK_OFFSET(0x1DEEEC20)
#define POIAJFAJNLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEEC10)

inline static constexpr unsigned int POIAJFAJNLE_TypeDefinitionIndex = 75891;

class POIAJFAJNLE : public ::HGFBDBEENAA
{
public:
	::System::Void _ctor(::CHAEEDHOBLD* ILPOHPBJDIE)
	{
		return ((::System::Void(*)(::PVOID, ::CHAEEDHOBLD*))((::PBYTE)hIl2Cpp + POIAJFAJNLE__CTOR_OFFSET))(this, ILPOHPBJDIE);
	}

	::System::Boolean NFLBFAELMHB(::MBEPEBFDHGC* BCEPDKEODDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MBEPEBFDHGC*))((::PBYTE)hIl2Cpp + POIAJFAJNLE_NFLBFAELMHB_OFFSET))(this, BCEPDKEODDN);
	}
};
