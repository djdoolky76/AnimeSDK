#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODEEOIAPEBG.h"
#include "unitysdk/GMDGCFCGHMI.h"

class MFMJJPPCBLI;

#define PEODEILBIGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BBA18A0)

inline static constexpr unsigned int PEODEILBIGI_TypeDefinitionIndex = 10158;

class PEODEILBIGI : public ::ODEEOIAPEBG
{
public:
	::System::Void _ctor(::GMDGCFCGHMI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GMDGCFCGHMI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PEODEILBIGI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
