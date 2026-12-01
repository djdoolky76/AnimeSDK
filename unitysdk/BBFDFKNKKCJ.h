#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

#define BBFDFKNKKCJ_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x14B4B370)
#define BBFDFKNKKCJ_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x14B4B2E0)
#define BBFDFKNKKCJ_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x14B4B200)
#define BBFDFKNKKCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14B4B2D0)

inline static constexpr unsigned int BBFDFKNKKCJ_TypeDefinitionIndex = 74648;

class BBFDFKNKKCJ : public ::PBGDELEBNGA
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBFDFKNKKCJ__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBFDFKNKKCJ_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBFDFKNKKCJ_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::BBFDFKNKKCJ* FMPEKGHEDAM()
	{
		return ((::BBFDFKNKKCJ*(*)())((::PBYTE)hIl2Cpp + BBFDFKNKKCJ_FMPEKGHEDAM_OFFSET))();
	}
};
