#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEALHJINMML.h"
#include "unitysdk/PBGDELEBNGA.h"

class BADCGGPPDFE;

#define BBDCFOIIEFN_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x13724280)
#define BBDCFOIIEFN_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x137241F0)
#define BBDCFOIIEFN_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x13724110)
#define BBDCFOIIEFN__CTOR_OFFSET UNITYSDK_OFFSET(0x137241E0)

inline static constexpr unsigned int BBDCFOIIEFN_TypeDefinitionIndex = 63452;

class BBDCFOIIEFN : public ::PBGDELEBNGA
{
public:
	::BADCGGPPDFE* ECLPGGOAMFJ; // 0x10
	::NEALHJINMML MNOOJBNFJPJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDCFOIIEFN__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDCFOIIEFN_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDCFOIIEFN_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::BBDCFOIIEFN* FMPEKGHEDAM()
	{
		return ((::BBDCFOIIEFN*(*)())((::PBYTE)hIl2Cpp + BBDCFOIIEFN_FMPEKGHEDAM_OFFSET))();
	}
};
