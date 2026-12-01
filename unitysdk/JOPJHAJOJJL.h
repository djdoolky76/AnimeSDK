#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOINEEBCGNA.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define JOPJHAJOJJL_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x158331E0)
#define JOPJHAJOJJL_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x158331D0)
#define JOPJHAJOJJL__CTOR_OFFSET UNITYSDK_OFFSET(0x15833760)

inline static constexpr unsigned int JOPJHAJOJJL_TypeDefinitionIndex = 54481;

class JOPJHAJOJJL : public ::BOINEEBCGNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPJHAJOJJL__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPJHAJOJJL_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPJHAJOJJL_CJNNEEGCDGC_OFFSET))(this);
	}
};
