#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PELHPGHMLJI.h"
#include "unitysdk/FLFKGKCAEJO.h"

class MFMJJPPCBLI;
class PPIOFFOCINI;

#define MLPAGLIMMFB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E4CE850)
#define MLPAGLIMMFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E4CE840)

inline static constexpr unsigned int MLPAGLIMMFB_TypeDefinitionIndex = 98143;

class MLPAGLIMMFB : public ::PELHPGHMLJI
{
public:
	::System::Void _ctor(::FLFKGKCAEJO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FLFKGKCAEJO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MLPAGLIMMFB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::PPIOFFOCINI* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::PPIOFFOCINI*))((::PBYTE)hIl2Cpp + MLPAGLIMMFB_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
