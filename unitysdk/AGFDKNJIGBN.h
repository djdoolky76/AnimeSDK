#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPCNLDMNGMG.h"
#include "unitysdk/FOMEIPLHMFM.h"

class MFMJJPPCBLI;

#define AGFDKNJIGBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1931EF30)

inline static constexpr unsigned int AGFDKNJIGBN_TypeDefinitionIndex = 14118;

class AGFDKNJIGBN : public ::PPCNLDMNGMG
{
public:
	::System::Void _ctor(::FOMEIPLHMFM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FOMEIPLHMFM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AGFDKNJIGBN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
