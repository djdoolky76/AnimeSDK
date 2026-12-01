#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

#define CHMGNHGHDLH_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x12970850)
#define CHMGNHGHDLH_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x129707C0)
#define CHMGNHGHDLH_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x129706F0)
#define CHMGNHGHDLH__CTOR_OFFSET UNITYSDK_OFFSET(0x129707B0)

inline static constexpr unsigned int CHMGNHGHDLH_TypeDefinitionIndex = 76345;

class CHMGNHGHDLH : public ::PBGDELEBNGA
{
public:
	::System::Boolean FEJCEHFLOGM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMGNHGHDLH__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMGNHGHDLH_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHMGNHGHDLH_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::CHMGNHGHDLH* FMPEKGHEDAM()
	{
		return ((::CHMGNHGHDLH*(*)())((::PBYTE)hIl2Cpp + CHMGNHGHDLH_FMPEKGHEDAM_OFFSET))();
	}
};
