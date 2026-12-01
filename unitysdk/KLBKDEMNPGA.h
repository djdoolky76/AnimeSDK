#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKGHGLKDNLD.h"
#include "unitysdk/AKEMIEHAKGM.h"

class MFMJJPPCBLI;

#define KLBKDEMNPGA_LFICNFIHJAI_OFFSET UNITYSDK_OFFSET(0x1806A870)
#define KLBKDEMNPGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1806A860)

inline static constexpr unsigned int KLBKDEMNPGA_TypeDefinitionIndex = 14340;

class KLBKDEMNPGA : public ::AKGHGLKDNLD
{
public:
	::System::Void _ctor(::AKEMIEHAKGM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AKEMIEHAKGM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KLBKDEMNPGA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LFICNFIHJAI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBKDEMNPGA_LFICNFIHJAI_OFFSET))(this);
	}
};
