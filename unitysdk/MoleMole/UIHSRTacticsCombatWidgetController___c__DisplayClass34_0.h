#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
class PDEAKABCPII;
namespace MoleMole { class UILineupSelectContext; }

#define MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__DISPLAYCLASS34_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5F94F0)
#define MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__DISPLAYCLASS34_0__OPENTEAMLINEUP_B__0_OFFSET UNITYSDK_OFFSET(0x1A5F9500)
#define MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__DISPLAYCLASS34_0__OPENTEAMLINEUP_B__1_OFFSET UNITYSDK_OFFSET(0x1A5F9510)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsCombatWidgetController___c__DisplayClass34_0_TypeDefinitionIndex = 60316;

	class UIHSRTacticsCombatWidgetController___c__DisplayClass34_0 : public ::System::Object
	{
	public:
		::MoleMole::UILineupSelectContext* context; // 0x10
		::PDEAKABCPII* ruleConfig; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__DISPLAYCLASS34_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OpenTeamLineup_b__0(::CHGCELJKKPK* beginData)
		{
			return ((::System::Boolean(*)(::PVOID, ::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__DISPLAYCLASS34_0__OPENTEAMLINEUP_B__0_OFFSET))(this, beginData);
		}

		::System::Void _OpenTeamLineup_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__DISPLAYCLASS34_0__OPENTEAMLINEUP_B__1_OFFSET))(this);
		}
	};
}
