#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

#define NAIKHOGGLJN_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x17215550)
#define NAIKHOGGLJN_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x172154C0)
#define NAIKHOGGLJN_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x172153E0)
#define NAIKHOGGLJN__CTOR_OFFSET UNITYSDK_OFFSET(0x172154B0)

inline static constexpr unsigned int NAIKHOGGLJN_TypeDefinitionIndex = 77351;

class NAIKHOGGLJN : public ::PBGDELEBNGA
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::Boolean DNKLELMMKMA; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIKHOGGLJN__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIKHOGGLJN_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIKHOGGLJN_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::NAIKHOGGLJN* FMPEKGHEDAM()
	{
		return ((::NAIKHOGGLJN*(*)())((::PBYTE)hIl2Cpp + NAIKHOGGLJN_FMPEKGHEDAM_OFFSET))();
	}
};
