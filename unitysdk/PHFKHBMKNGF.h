#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

#define PHFKHBMKNGF_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x14C94440)
#define PHFKHBMKNGF_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x14C944D0)
#define PHFKHBMKNGF_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x14C94370)
#define PHFKHBMKNGF__CTOR_OFFSET UNITYSDK_OFFSET(0x14C94430)

inline static constexpr unsigned int PHFKHBMKNGF_TypeDefinitionIndex = 66248;

class PHFKHBMKNGF : public ::PBGDELEBNGA
{
public:
	::System::Boolean ENGCFABEENO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFKHBMKNGF__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFKHBMKNGF_POLALEFBFPL_OFFSET))(this);
	}

	static ::PHFKHBMKNGF* FMPEKGHEDAM()
	{
		return ((::PHFKHBMKNGF*(*)())((::PBYTE)hIl2Cpp + PHFKHBMKNGF_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFKHBMKNGF_PKBFKEOLKMJ_OFFSET))(this);
	}
};
