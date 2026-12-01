#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBEEDCHONPN.h"
#include "unitysdk/NAIDPENCNBD.h"

class MFMJJPPCBLI;

#define CJNMKFNODBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1534DD20)

inline static constexpr unsigned int CJNMKFNODBK_TypeDefinitionIndex = 13899;

class CJNMKFNODBK : public ::IBEEDCHONPN
{
public:
	::System::Void _ctor(::NAIDPENCNBD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NAIDPENCNBD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CJNMKFNODBK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
