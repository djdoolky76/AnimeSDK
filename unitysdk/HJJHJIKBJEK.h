#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define HJJHJIKBJEK_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x11B7AF10)
#define HJJHJIKBJEK_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x11B7AF00)
#define HJJHJIKBJEK__CTOR_OFFSET UNITYSDK_OFFSET(0x11B7B600)

inline static constexpr unsigned int HJJHJIKBJEK_TypeDefinitionIndex = 55402;

class HJJHJIKBJEK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJHJIKBJEK__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJHJIKBJEK_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJHJIKBJEK_CJNNEEGCDGC_OFFSET))(this);
	}
};
