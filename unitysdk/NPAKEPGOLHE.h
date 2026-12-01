#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

#define NPAKEPGOLHE_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x12026970)
#define NPAKEPGOLHE_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x120268E0)
#define NPAKEPGOLHE_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x12026800)
#define NPAKEPGOLHE__CTOR_OFFSET UNITYSDK_OFFSET(0x120268D0)

inline static constexpr unsigned int NPAKEPGOLHE_TypeDefinitionIndex = 94791;

class NPAKEPGOLHE : public ::FADAFPJNODO
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::UInt32 GNMALLPODOO; // 0x14
	::System::UInt32 AJPBKOLKLNG; // 0x18
	::System::UInt32 NHFJABKJFMH; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPAKEPGOLHE__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPAKEPGOLHE_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPAKEPGOLHE_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::NPAKEPGOLHE* FMPEKGHEDAM()
	{
		return ((::NPAKEPGOLHE*(*)())((::PBYTE)hIl2Cpp + NPAKEPGOLHE_FMPEKGHEDAM_OFFSET))();
	}
};
