#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"
#include "unitysdk/NNOEKNOENGH.h"

#define EDOAIIGKHLI_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x19B7B5F0)
#define EDOAIIGKHLI_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x19B7B680)
#define EDOAIIGKHLI_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x19B7B510)
#define EDOAIIGKHLI__CTOR_OFFSET UNITYSDK_OFFSET(0x19B7B5E0)

inline static constexpr unsigned int EDOAIIGKHLI_TypeDefinitionIndex = 87926;

class EDOAIIGKHLI : public ::FADAFPJNODO
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10
	::NNOEKNOENGH CANDBEOIOBA; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAIIGKHLI__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAIIGKHLI_POLALEFBFPL_OFFSET))(this);
	}

	static ::EDOAIIGKHLI* FMPEKGHEDAM()
	{
		return ((::EDOAIIGKHLI*(*)())((::PBYTE)hIl2Cpp + EDOAIIGKHLI_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAIIGKHLI_PKBFKEOLKMJ_OFFSET))(this);
	}
};
