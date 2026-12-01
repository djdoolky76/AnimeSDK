#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAEDMONOJEH.h"
#include "unitysdk/LGJELFJKEIE.h"

class IIGBPICJBFN;
class MFMJJPPCBLI;

#define EHLBPDILACG_KJOCMKIICOA_OFFSET UNITYSDK_OFFSET(0x1FB7A550)
#define EHLBPDILACG_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FB7A460)
#define EHLBPDILACG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7A450)

inline static constexpr unsigned int EHLBPDILACG_TypeDefinitionIndex = 98061;

class EHLBPDILACG : public ::BAEDMONOJEH
{
public:
	::System::Void _ctor(::LGJELFJKEIE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LGJELFJKEIE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EHLBPDILACG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::IIGBPICJBFN* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::IIGBPICJBFN*))((::PBYTE)hIl2Cpp + EHLBPDILACG_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}

	::System::Int32 KJOCMKIICOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLBPDILACG_KJOCMKIICOA_OFFSET))(this);
	}
};
