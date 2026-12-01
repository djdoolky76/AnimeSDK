#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEKBFPGKDCF.h"
#include "unitysdk/MPBMJFHELON.h"

class JLHLIELMOCL;
class MFMJJPPCBLI;

#define PDKLMHACKAD_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F604000)
#define PDKLMHACKAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F603AF0)

inline static constexpr unsigned int PDKLMHACKAD_TypeDefinitionIndex = 97210;

class PDKLMHACKAD : public ::KEKBFPGKDCF
{
public:
	::System::Void _ctor(::MPBMJFHELON PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MPBMJFHELON, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PDKLMHACKAD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::JLHLIELMOCL* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::JLHLIELMOCL*))((::PBYTE)hIl2Cpp + PDKLMHACKAD_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
