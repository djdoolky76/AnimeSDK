#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define MKOCNKDAPOH_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x159CAE80)
#define MKOCNKDAPOH_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x159CAE70)
#define MKOCNKDAPOH__CTOR_OFFSET UNITYSDK_OFFSET(0x159CB310)

inline static constexpr unsigned int MKOCNKDAPOH_TypeDefinitionIndex = 62218;

class MKOCNKDAPOH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKOCNKDAPOH__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + MKOCNKDAPOH_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKOCNKDAPOH_CJNNEEGCDGC_OFFSET))(this);
	}
};
