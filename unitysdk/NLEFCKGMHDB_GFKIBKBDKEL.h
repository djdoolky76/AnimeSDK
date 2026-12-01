#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJKANCDBKAM_NCHNGLNLNGE_PIEKBJOBPBH.h"
#include "unitysdk/System/Object.h"

class NCKJIGLPMOH;
class NLEFCKGMHDB;
namespace System { class Action; }

#define NLEFCKGMHDB_GFKIBKBDKEL_FHAMFBOACPN_OFFSET UNITYSDK_OFFSET(0x117D4600)
#define NLEFCKGMHDB_GFKIBKBDKEL_JNOMNJJKHLM_OFFSET UNITYSDK_OFFSET(0x117D4780)
#define NLEFCKGMHDB_GFKIBKBDKEL__CTOR_OFFSET UNITYSDK_OFFSET(0x117D45F0)

inline static constexpr unsigned int NLEFCKGMHDB_GFKIBKBDKEL_TypeDefinitionIndex = 50156;

class NLEFCKGMHDB_GFKIBKBDKEL : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::NLEFCKGMHDB* FNBOEMNMCMG; // 0x18
	::JJKANCDBKAM_NCHNGLNLNGE_PIEKBJOBPBH CBABGMIELAB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_GFKIBKBDKEL__CTOR_OFFSET))(this);
	}

	::System::Void FHAMFBOACPN(::NCKJIGLPMOH* GGLLCCFPOIF)
	{
		return ((::System::Void(*)(::PVOID, ::NCKJIGLPMOH*))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_GFKIBKBDKEL_FHAMFBOACPN_OFFSET))(this, GGLLCCFPOIF);
	}

	::System::Void JNOMNJJKHLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_GFKIBKBDKEL_JNOMNJJKHLM_OFFSET))(this);
	}
};
