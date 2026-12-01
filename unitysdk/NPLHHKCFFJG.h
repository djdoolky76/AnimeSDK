#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCFALOGADMJ.h"
#include "unitysdk/PHOCGCIGKON.h"

class MFMJJPPCBLI;

#define NPLHHKCFFJG_COHPKBABKKP_OFFSET UNITYSDK_OFFSET(0x1D25A8F0)
#define NPLHHKCFFJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D25A8E0)

inline static constexpr unsigned int NPLHHKCFFJG_TypeDefinitionIndex = 13610;

class NPLHHKCFFJG : public ::CCFALOGADMJ
{
public:
	::System::Void _ctor(::PHOCGCIGKON PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PHOCGCIGKON, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NPLHHKCFFJG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean COHPKBABKKP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLHHKCFFJG_COHPKBABKKP_OFFSET))(this);
	}
};
