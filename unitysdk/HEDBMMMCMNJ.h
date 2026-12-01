#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

#define HEDBMMMCMNJ_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x15C95230)
#define HEDBMMMCMNJ_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x15C951A0)
#define HEDBMMMCMNJ_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x15C950D0)
#define HEDBMMMCMNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15C95190)

inline static constexpr unsigned int HEDBMMMCMNJ_TypeDefinitionIndex = 57614;

class HEDBMMMCMNJ : public ::PBGDELEBNGA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDBMMMCMNJ__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDBMMMCMNJ_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDBMMMCMNJ_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::HEDBMMMCMNJ* FMPEKGHEDAM()
	{
		return ((::HEDBMMMCMNJ*(*)())((::PBYTE)hIl2Cpp + HEDBMMMCMNJ_FMPEKGHEDAM_OFFSET))();
	}
};
