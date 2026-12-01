#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPLCEHENCID;
class IEAIGMHOHFH;
namespace MoleMole { class UIActivityBossChallengeHardInfoWidgetController; }

#define MOLEMOLE_UIACTIVITYBOSSCHALLENGEHARDINFOWIDGETCONTROLLER___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC982B0)
#define MOLEMOLE_UIACTIVITYBOSSCHALLENGEHARDINFOWIDGETCONTROLLER___C__DISPLAYCLASS9_0__REFRESHBOSSCARD_B__0_OFFSET UNITYSDK_OFFSET(0x1CC982C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityBossChallengeHardInfoWidgetController___c__DisplayClass9_0_TypeDefinitionIndex = 72243;

	class UIActivityBossChallengeHardInfoWidgetController___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::EPLCEHENCID* layerInfo; // 0x10
		::IEAIGMHOHFH* bossMonster; // 0x18
		::MoleMole::UIActivityBossChallengeHardInfoWidgetController* __4__this; // 0x20
		::System::Int32 roomID; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBOSSCHALLENGEHARDINFOWIDGETCONTROLLER___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshBossCard_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBOSSCHALLENGEHARDINFOWIDGETCONTROLLER___C__DISPLAYCLASS9_0__REFRESHBOSSCARD_B__0_OFFSET))(this);
		}
	};
}
