#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOINEEBCGNA.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define NNLFFCKCKMN_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x12A2F180)
#define NNLFFCKCKMN_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x12A2F170)
#define NNLFFCKCKMN__CTOR_OFFSET UNITYSDK_OFFSET(0x12A2F430)

inline static constexpr unsigned int NNLFFCKCKMN_TypeDefinitionIndex = 40533;

class NNLFFCKCKMN : public ::BOINEEBCGNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFFCKCKMN__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFFCKCKMN_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFFCKCKMN_CJNNEEGCDGC_OFFSET))(this);
	}
};
