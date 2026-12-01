#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILPMNGOFGML.h"
#include "unitysdk/HLHPBJLJIBK.h"

class JKMOAGLMEML;
class MFMJJPPCBLI;

#define DMELLIMPMDL_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1ECB1670)
#define DMELLIMPMDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB1660)

inline static constexpr unsigned int DMELLIMPMDL_TypeDefinitionIndex = 97991;

class DMELLIMPMDL : public ::ILPMNGOFGML
{
public:
	::System::Void _ctor(::HLHPBJLJIBK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HLHPBJLJIBK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DMELLIMPMDL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::JKMOAGLMEML* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::JKMOAGLMEML*))((::PBYTE)hIl2Cpp + DMELLIMPMDL_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
