#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

#define ENIBAMGJLDF_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1AC9E010)
#define ENIBAMGJLDF_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1AC9E0A0)
#define ENIBAMGJLDF_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1AC9DF40)
#define ENIBAMGJLDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC9E000)

inline static constexpr unsigned int ENIBAMGJLDF_TypeDefinitionIndex = 85796;

class ENIBAMGJLDF : public ::PBGDELEBNGA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIBAMGJLDF__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIBAMGJLDF_POLALEFBFPL_OFFSET))(this);
	}

	static ::ENIBAMGJLDF* FMPEKGHEDAM()
	{
		return ((::ENIBAMGJLDF*(*)())((::PBYTE)hIl2Cpp + ENIBAMGJLDF_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIBAMGJLDF_PKBFKEOLKMJ_OFFSET))(this);
	}
};
