#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPDDFMDOLDD.h"
#include "unitysdk/FOJDEAJPNKC.h"

class GMDIABALDPC;
class MFMJJPPCBLI;

#define GFPJOFGHHOJ_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1ECB3D00)
#define GFPJOFGHHOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB3CF0)

inline static constexpr unsigned int GFPJOFGHHOJ_TypeDefinitionIndex = 98246;

class GFPJOFGHHOJ : public ::NPDDFMDOLDD
{
public:
	::System::Void _ctor(::FOJDEAJPNKC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FOJDEAJPNKC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GFPJOFGHHOJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::GMDIABALDPC* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::GMDIABALDPC*))((::PBYTE)hIl2Cpp + GFPJOFGHHOJ_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
