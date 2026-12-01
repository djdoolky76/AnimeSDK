#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define DPKNBAIJDHB_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1554F820)
#define DPKNBAIJDHB_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x1554F810)
#define DPKNBAIJDHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1554F8D0)

inline static constexpr unsigned int DPKNBAIJDHB_TypeDefinitionIndex = 41536;

class DPKNBAIJDHB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKNBAIJDHB__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKNBAIJDHB_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKNBAIJDHB_CJNNEEGCDGC_OFFSET))(this);
	}
};
