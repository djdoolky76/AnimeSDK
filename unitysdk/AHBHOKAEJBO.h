#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

#define AHBHOKAEJBO_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x136F5880)
#define AHBHOKAEJBO_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x136F5910)
#define AHBHOKAEJBO_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x136F57A0)
#define AHBHOKAEJBO__CTOR_OFFSET UNITYSDK_OFFSET(0x136F5870)

inline static constexpr unsigned int AHBHOKAEJBO_TypeDefinitionIndex = 39806;

class AHBHOKAEJBO : public ::FADAFPJNODO
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHBHOKAEJBO__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHBHOKAEJBO_POLALEFBFPL_OFFSET))(this);
	}

	static ::AHBHOKAEJBO* FMPEKGHEDAM()
	{
		return ((::AHBHOKAEJBO*(*)())((::PBYTE)hIl2Cpp + AHBHOKAEJBO_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHBHOKAEJBO_PKBFKEOLKMJ_OFFSET))(this);
	}
};
