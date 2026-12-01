#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

#define GBOPHGJLLHK_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x13B82040)
#define GBOPHGJLLHK_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x13B820D0)
#define GBOPHGJLLHK_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x13B81F60)
#define GBOPHGJLLHK__CTOR_OFFSET UNITYSDK_OFFSET(0x13B82030)

inline static constexpr unsigned int GBOPHGJLLHK_TypeDefinitionIndex = 56671;

class GBOPHGJLLHK : public ::FADAFPJNODO
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::UInt32 DHOKKKBOJKG; // 0x14
	::System::UInt32 CCGMGBNLEDP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOPHGJLLHK__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOPHGJLLHK_POLALEFBFPL_OFFSET))(this);
	}

	static ::GBOPHGJLLHK* FMPEKGHEDAM()
	{
		return ((::GBOPHGJLLHK*(*)())((::PBYTE)hIl2Cpp + GBOPHGJLLHK_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOPHGJLLHK_PKBFKEOLKMJ_OFFSET))(this);
	}
};
