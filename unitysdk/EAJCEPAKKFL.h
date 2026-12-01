#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLJLAJAAPFF.h"
#include "unitysdk/JOLPPLEELDA.h"

class DJCEJDFHHAF;
class MFMJJPPCBLI;

#define EAJCEPAKKFL_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FB77960)
#define EAJCEPAKKFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB77950)

inline static constexpr unsigned int EAJCEPAKKFL_TypeDefinitionIndex = 97802;

class EAJCEPAKKFL : public ::NLJLAJAAPFF
{
public:
	::System::Void _ctor(::JOLPPLEELDA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JOLPPLEELDA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EAJCEPAKKFL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::DJCEJDFHHAF* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::DJCEJDFHHAF*))((::PBYTE)hIl2Cpp + EAJCEPAKKFL_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
