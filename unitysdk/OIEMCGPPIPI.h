#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLOOAPMJHGG.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/KAGABLMKOLB.h"

class MFMJJPPCBLI;

#define OIEMCGPPIPI__CTOR_OFFSET UNITYSDK_OFFSET(0x18093A60)

inline static constexpr unsigned int OIEMCGPPIPI_TypeDefinitionIndex = 15723;

class OIEMCGPPIPI : public ::HLOOAPMJHGG
{
public:
	::System::DateTime FOLBDHIHNBP; // 0x58
	::System::DateTime GEGGBEIIDPE; // 0x60

	::System::Void _ctor(::KAGABLMKOLB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KAGABLMKOLB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OIEMCGPPIPI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
