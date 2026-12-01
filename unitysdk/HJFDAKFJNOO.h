#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODDHCNFHMCG.h"
#include "unitysdk/DPNLOCENIBD.h"

class KFGKMCEGNIJ;
class MFMJJPPCBLI;

#define HJFDAKFJNOO_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FB7F460)
#define HJFDAKFJNOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7F450)

inline static constexpr unsigned int HJFDAKFJNOO_TypeDefinitionIndex = 98116;

class HJFDAKFJNOO : public ::ODDHCNFHMCG
{
public:
	::System::Void _ctor(::DPNLOCENIBD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DPNLOCENIBD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HJFDAKFJNOO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::KFGKMCEGNIJ* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::KFGKMCEGNIJ*))((::PBYTE)hIl2Cpp + HJFDAKFJNOO_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
