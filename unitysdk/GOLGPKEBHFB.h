#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOFOCFILDBP.h"
#include "unitysdk/BMKPOKEMDMA.h"

class MFMJJPPCBLI;

#define GOLGPKEBHFB__CTOR_OFFSET UNITYSDK_OFFSET(0x16DF9930)

inline static constexpr unsigned int GOLGPKEBHFB_TypeDefinitionIndex = 16557;

class GOLGPKEBHFB : public ::OOFOCFILDBP
{
public:
	::System::Void _ctor(::BMKPOKEMDMA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BMKPOKEMDMA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GOLGPKEBHFB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
