#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPDCEEJGNMP.h"
#include "unitysdk/FOMILMKOGLP.h"

class MFMJJPPCBLI;
class NMOHNPHOKIL;

#define MIPGACFJAOF_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x20812CC0)
#define MIPGACFJAOF__CTOR_OFFSET UNITYSDK_OFFSET(0x20812CB0)

inline static constexpr unsigned int MIPGACFJAOF_TypeDefinitionIndex = 98749;

class MIPGACFJAOF : public ::IPDCEEJGNMP
{
public:
	::System::Void _ctor(::FOMILMKOGLP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FOMILMKOGLP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MIPGACFJAOF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::NMOHNPHOKIL* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::NMOHNPHOKIL*))((::PBYTE)hIl2Cpp + MIPGACFJAOF_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
