#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMEBAKEDLBC.h"

class CHAEEDHOBLD;
class MBEPEBFDHGC;

#define BMGDAFIPLFG_GBHKJAEJKGP_OFFSET UNITYSDK_OFFSET(0x1B56E900)
#define BMGDAFIPLFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B56E8F0)

inline static constexpr unsigned int BMGDAFIPLFG_TypeDefinitionIndex = 48292;

class BMGDAFIPLFG : public ::JMEBAKEDLBC
{
public:
	::System::Void _ctor(::CHAEEDHOBLD* ILPOHPBJDIE)
	{
		return ((::System::Void(*)(::PVOID, ::CHAEEDHOBLD*))((::PBYTE)hIl2Cpp + BMGDAFIPLFG__CTOR_OFFSET))(this, ILPOHPBJDIE);
	}

	::System::Void GBHKJAEJKGP(::MBEPEBFDHGC* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::MBEPEBFDHGC*))((::PBYTE)hIl2Cpp + BMGDAFIPLFG_GBHKJAEJKGP_OFFSET))(this, BCEPDKEODDN);
	}
};
