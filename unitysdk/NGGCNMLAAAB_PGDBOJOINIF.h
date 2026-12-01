#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HSRTacticsSubSystem_SettlementSnapshot.h"

#define NGGCNMLAAAB_PGDBOJOINIF_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x140DC4A0)
#define NGGCNMLAAAB_PGDBOJOINIF__CTOR_OFFSET UNITYSDK_OFFSET(0x140DC490)

inline static constexpr unsigned int NGGCNMLAAAB_PGDBOJOINIF_TypeDefinitionIndex = 85373;

class NGGCNMLAAAB_PGDBOJOINIF : public ::System::Object
{
public:
	::EFOGHJBMEJN HNNJPHOPONN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGCNMLAAAB_PGDBOJOINIF__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::MoleMole::HSRTacticsSubSystem_SettlementSnapshot KONECGGDAJA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HSRTacticsSubSystem_SettlementSnapshot))((::PBYTE)hIl2Cpp + NGGCNMLAAAB_PGDBOJOINIF_ODLFGIMHFDH_OFFSET))(this, KONECGGDAJA);
	}
};
