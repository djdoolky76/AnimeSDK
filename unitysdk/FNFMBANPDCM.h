#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POPBHHCHECI.h"
#include "unitysdk/DCKGIFOEANC.h"

class FMMNKKOHKCH;
class MFMJJPPCBLI;

#define FNFMBANPDCM_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1ECB3C00)
#define FNFMBANPDCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB3BF0)

inline static constexpr unsigned int FNFMBANPDCM_TypeDefinitionIndex = 97223;

class FNFMBANPDCM : public ::POPBHHCHECI
{
public:
	::System::Void _ctor(::DCKGIFOEANC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DCKGIFOEANC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FNFMBANPDCM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::FMMNKKOHKCH* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::FMMNKKOHKCH*))((::PBYTE)hIl2Cpp + FNFMBANPDCM_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
