#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KIFMPABFLHG;
namespace MoleMole { class SwitchTeamInBattleSubSystem; }

#define KIFMPABFLHG_FKAFLBGHLKH_EIINDPPHOJH_OFFSET UNITYSDK_OFFSET(0x135B8180)
#define KIFMPABFLHG_FKAFLBGHLKH__CTOR_OFFSET UNITYSDK_OFFSET(0x135B8170)

inline static constexpr unsigned int KIFMPABFLHG_FKAFLBGHLKH_TypeDefinitionIndex = 81513;

class KIFMPABFLHG_FKAFLBGHLKH : public ::System::Object
{
public:
	::MoleMole::SwitchTeamInBattleSubSystem* EDKEADHJMPJ; // 0x10
	::KIFMPABFLHG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFMPABFLHG_FKAFLBGHLKH__CTOR_OFFSET))(this);
	}

	::System::Void EIINDPPHOJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFMPABFLHG_FKAFLBGHLKH_EIINDPPHOJH_OFFSET))(this);
	}
};
