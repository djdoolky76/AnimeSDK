#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDKOJJOMOAH.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/EKEGJCOJPBD.h"

class MFMJJPPCBLI;

#define IFFGCAKMDOH_GFKEMFCMGBK_OFFSET UNITYSDK_OFFSET(0x16373BD0)
#define IFFGCAKMDOH__CTOR_OFFSET UNITYSDK_OFFSET(0x16373BC0)

inline static constexpr unsigned int IFFGCAKMDOH_TypeDefinitionIndex = 9400;

class IFFGCAKMDOH : public ::BDKOJJOMOAH
{
public:
	::System::DateTime IJCJNAFIPGJ; // 0x58
	::System::DateTime HMBCOFLAEPE; // 0x60

	::System::Void _ctor(::EKEGJCOJPBD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EKEGJCOJPBD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IFFGCAKMDOH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void GFKEMFCMGBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFFGCAKMDOH_GFKEMFCMGBK_OFFSET))(this);
	}
};
