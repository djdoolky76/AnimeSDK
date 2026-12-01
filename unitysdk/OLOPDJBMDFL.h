#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

#define OLOPDJBMDFL_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x14A18910)
#define OLOPDJBMDFL_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x14A18880)
#define OLOPDJBMDFL_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x14A187A0)
#define OLOPDJBMDFL__CTOR_OFFSET UNITYSDK_OFFSET(0x14A18870)

inline static constexpr unsigned int OLOPDJBMDFL_TypeDefinitionIndex = 76660;

class OLOPDJBMDFL : public ::FADAFPJNODO
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::UInt32 CDCJMPLBOBI; // 0x14
	::System::UInt32 LBDPCBPHJPL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPDJBMDFL__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPDJBMDFL_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPDJBMDFL_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::OLOPDJBMDFL* FMPEKGHEDAM()
	{
		return ((::OLOPDJBMDFL*(*)())((::PBYTE)hIl2Cpp + OLOPDJBMDFL_FMPEKGHEDAM_OFFSET))();
	}
};
