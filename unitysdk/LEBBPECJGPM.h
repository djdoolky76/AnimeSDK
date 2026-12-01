#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

#define LEBBPECJGPM_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x17E9F780)
#define LEBBPECJGPM_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x17E9F6F0)
#define LEBBPECJGPM_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x17E9F620)
#define LEBBPECJGPM__CTOR_OFFSET UNITYSDK_OFFSET(0x17E9F6E0)

inline static constexpr unsigned int LEBBPECJGPM_TypeDefinitionIndex = 68260;

class LEBBPECJGPM : public ::PBGDELEBNGA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBBPECJGPM__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBBPECJGPM_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBBPECJGPM_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::LEBBPECJGPM* FMPEKGHEDAM()
	{
		return ((::LEBBPECJGPM*(*)())((::PBYTE)hIl2Cpp + LEBBPECJGPM_FMPEKGHEDAM_OFFSET))();
	}
};
