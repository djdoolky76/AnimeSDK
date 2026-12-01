#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACDMKHBIGON.h"
#include "unitysdk/PMANEBEIHFF.h"

class MFMJJPPCBLI;

#define IOIPBCLGPKI__CTOR_OFFSET UNITYSDK_OFFSET(0x18D48F00)

inline static constexpr unsigned int IOIPBCLGPKI_TypeDefinitionIndex = 12785;

class IOIPBCLGPKI : public ::ACDMKHBIGON
{
public:
	::System::Void _ctor(::PMANEBEIHFF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PMANEBEIHFF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IOIPBCLGPKI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
