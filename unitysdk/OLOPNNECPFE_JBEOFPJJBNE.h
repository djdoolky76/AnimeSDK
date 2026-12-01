#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SwitchTeamInBattleSubSystem; }

#define OLOPNNECPFE_JBEOFPJJBNE_EIINDPPHOJH_OFFSET UNITYSDK_OFFSET(0x15E145C0)
#define OLOPNNECPFE_JBEOFPJJBNE__CTOR_OFFSET UNITYSDK_OFFSET(0x15E145B0)

inline static constexpr unsigned int OLOPNNECPFE_JBEOFPJJBNE_TypeDefinitionIndex = 49865;

class OLOPNNECPFE_JBEOFPJJBNE : public ::System::Object
{
public:
	::MoleMole::SwitchTeamInBattleSubSystem* EDKEADHJMPJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_JBEOFPJJBNE__CTOR_OFFSET))(this);
	}

	::System::Void EIINDPPHOJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_JBEOFPJJBNE_EIINDPPHOJH_OFFSET))(this);
	}
};
