#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFIJFHHGIOD;

#define LFIJFHHGIOD_LBILCMCIJOK_BBMDIMIFJNB_OFFSET UNITYSDK_OFFSET(0x15D81EB0)
#define LFIJFHHGIOD_LBILCMCIJOK_FFAHHACDLLA_OFFSET UNITYSDK_OFFSET(0x15D81E10)
#define LFIJFHHGIOD_LBILCMCIJOK_FPMOBDCMJMK_OFFSET UNITYSDK_OFFSET(0x15D81E00)
#define LFIJFHHGIOD_LBILCMCIJOK_HCMMNMKKHKO_OFFSET UNITYSDK_OFFSET(0x15D81E20)
#define LFIJFHHGIOD_LBILCMCIJOK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D81DF0)

inline static constexpr unsigned int LFIJFHHGIOD_LBILCMCIJOK_TypeDefinitionIndex = 54423;

class LFIJFHHGIOD_LBILCMCIJOK : public ::System::Object
{
public:
	::LFIJFHHGIOD* FNBOEMNMCMG; // 0x10
	::System::Single NKEHNBHCLOD; // 0x18
	::System::Single GJHBABGIKHI; // 0x1C
	::System::Single HMKIBILKIPE; // 0x20
	::System::Single JFPNIOJKIFJ; // 0x24
	::System::Single CFGOJDGCNEA; // 0x28
	::System::Single PAPMBJEGDIM; // 0x2C
	::System::Single CPEDFFFHHKN; // 0x30
	::System::Single OICPNFHDLGJ; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJFHHGIOD_LBILCMCIJOK__CTOR_OFFSET))(this);
	}

	::System::Single FPMOBDCMJMK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJFHHGIOD_LBILCMCIJOK_FPMOBDCMJMK_OFFSET))(this);
	}

	::System::Single FFAHHACDLLA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJFHHGIOD_LBILCMCIJOK_FFAHHACDLLA_OFFSET))(this);
	}

	::System::Void HCMMNMKKHKO(::System::Single ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LFIJFHHGIOD_LBILCMCIJOK_HCMMNMKKHKO_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void BBMDIMIFJNB(::System::Single ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LFIJFHHGIOD_LBILCMCIJOK_BBMDIMIFJNB_OFFSET))(this, ONFHHJELJBN);
	}
};
