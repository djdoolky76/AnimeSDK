#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

#define EPCJMCAJPJN_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x171B02A0)
#define EPCJMCAJPJN_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x171B0330)
#define EPCJMCAJPJN_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x171B0170)
#define EPCJMCAJPJN__CTOR_OFFSET UNITYSDK_OFFSET(0x171B0280)

inline static constexpr unsigned int EPCJMCAJPJN_TypeDefinitionIndex = 84119;

class EPCJMCAJPJN : public ::FADAFPJNODO
{
public:
	::System::UInt32 NHFHGAKFHJA; // 0x10
	::System::UInt32 MAIHFMOONFM; // 0x14
	::System::UInt32 AOCKLCNBHBK; // 0x18
	::System::Int32 HKMLIADDFJF; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPCJMCAJPJN__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPCJMCAJPJN_POLALEFBFPL_OFFSET))(this);
	}

	static ::EPCJMCAJPJN* FMPEKGHEDAM()
	{
		return ((::EPCJMCAJPJN*(*)())((::PBYTE)hIl2Cpp + EPCJMCAJPJN_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPCJMCAJPJN_PKBFKEOLKMJ_OFFSET))(this);
	}
};
