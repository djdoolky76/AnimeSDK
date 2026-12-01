#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOINEEBCGNA.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define DJKKDOPLEBI_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x14425B90)
#define DJKKDOPLEBI_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x14425B80)
#define DJKKDOPLEBI__CTOR_OFFSET UNITYSDK_OFFSET(0x14425BD0)

inline static constexpr unsigned int DJKKDOPLEBI_TypeDefinitionIndex = 76882;

class DJKKDOPLEBI : public ::BOINEEBCGNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKKDOPLEBI__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKKDOPLEBI_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKKDOPLEBI_CJNNEEGCDGC_OFFSET))(this);
	}
};
