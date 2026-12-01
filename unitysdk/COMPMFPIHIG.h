#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHLOBHONGAA.h"
#include "unitysdk/GNJGMGJNLLC.h"

class EAAGACBEOIF;
class MFMJJPPCBLI;

#define COMPMFPIHIG_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E819DE0)
#define COMPMFPIHIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E819DD0)

inline static constexpr unsigned int COMPMFPIHIG_TypeDefinitionIndex = 97615;

class COMPMFPIHIG : public ::CHLOBHONGAA
{
public:
	::System::Void _ctor(::GNJGMGJNLLC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GNJGMGJNLLC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + COMPMFPIHIG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::EAAGACBEOIF* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::EAAGACBEOIF*))((::PBYTE)hIl2Cpp + COMPMFPIHIG_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
