#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHEONKCFMIP.h"
#include "unitysdk/CGLFEMOPMHP.h"

class MFMJJPPCBLI;

#define AKBFAIMFNNK_ELGKKNIAMHD_OFFSET UNITYSDK_OFFSET(0x17955140)
#define AKBFAIMFNNK_NDBKHIPDPHP_OFFSET UNITYSDK_OFFSET(0x17955150)
#define AKBFAIMFNNK__CTOR_OFFSET UNITYSDK_OFFSET(0x17955130)

inline static constexpr unsigned int AKBFAIMFNNK_TypeDefinitionIndex = 17621;

class AKBFAIMFNNK : public ::GHEONKCFMIP
{
public:
	::System::Void _ctor(::CGLFEMOPMHP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CGLFEMOPMHP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AKBFAIMFNNK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean ELGKKNIAMHD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBFAIMFNNK_ELGKKNIAMHD_OFFSET))(this);
	}

	::System::Int32 NDBKHIPDPHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBFAIMFNNK_NDBKHIPDPHP_OFFSET))(this);
	}
};
