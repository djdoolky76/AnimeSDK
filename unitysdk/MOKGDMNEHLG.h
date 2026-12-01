#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDFAFIPOKNC.h"
#include "unitysdk/DDGHNKFPENJ.h"

class MFMJJPPCBLI;

#define MOKGDMNEHLG_ELGKKNIAMHD_OFFSET UNITYSDK_OFFSET(0x1D7ED3A0)
#define MOKGDMNEHLG_NDBKHIPDPHP_OFFSET UNITYSDK_OFFSET(0x1D7ED3B0)
#define MOKGDMNEHLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7ED390)

inline static constexpr unsigned int MOKGDMNEHLG_TypeDefinitionIndex = 16131;

class MOKGDMNEHLG : public ::DDFAFIPOKNC
{
public:
	::System::Void _ctor(::DDGHNKFPENJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DDGHNKFPENJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOKGDMNEHLG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean ELGKKNIAMHD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKGDMNEHLG_ELGKKNIAMHD_OFFSET))(this);
	}

	::System::Int32 NDBKHIPDPHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKGDMNEHLG_NDBKHIPDPHP_OFFSET))(this);
	}
};
