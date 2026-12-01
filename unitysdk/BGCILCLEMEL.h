#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

class EKOOIMMNDMJ;

#define BGCILCLEMEL_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x14004BE0)
#define BGCILCLEMEL_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x14004C70)
#define BGCILCLEMEL_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x14004B00)
#define BGCILCLEMEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14004BD0)

inline static constexpr unsigned int BGCILCLEMEL_TypeDefinitionIndex = 54498;

class BGCILCLEMEL : public ::PBGDELEBNGA
{
public:
	::EKOOIMMNDMJ* BLHACPLALJO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCILCLEMEL__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCILCLEMEL_POLALEFBFPL_OFFSET))(this);
	}

	static ::BGCILCLEMEL* FMPEKGHEDAM()
	{
		return ((::BGCILCLEMEL*(*)())((::PBYTE)hIl2Cpp + BGCILCLEMEL_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCILCLEMEL_PKBFKEOLKMJ_OFFSET))(this);
	}
};
