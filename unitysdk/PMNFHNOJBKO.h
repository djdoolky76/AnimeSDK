#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define PMNFHNOJBKO_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1CF33470)
#define PMNFHNOJBKO_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x1CF33460)
#define PMNFHNOJBKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF33740)

inline static constexpr unsigned int PMNFHNOJBKO_TypeDefinitionIndex = 56294;

class PMNFHNOJBKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNFHNOJBKO__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNFHNOJBKO_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNFHNOJBKO_CJNNEEGCDGC_OFFSET))(this);
	}
};
