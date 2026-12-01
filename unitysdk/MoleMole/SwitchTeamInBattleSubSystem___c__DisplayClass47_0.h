#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEECHEOIEK;

#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM___C__DISPLAYCLASS47_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18D2A610)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM___C__DISPLAYCLASS47_0__FORCECLEANUPALLDELAYEDFADEOUT_B__0_OFFSET UNITYSDK_OFFSET(0x18D2A620)

namespace MoleMole
{
	inline static constexpr unsigned int SwitchTeamInBattleSubSystem___c__DisplayClass47_0_TypeDefinitionIndex = 60017;

	class SwitchTeamInBattleSubSystem___c__DisplayClass47_0 : public ::System::Object
	{
	public:
		::BEEECHEOIEK* switchComp; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM___C__DISPLAYCLASS47_0__CTOR_OFFSET))(this);
		}

		::System::Void _ForceCleanupAllDelayedFadeOut_b__0(::System::UInt32 entityID)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM___C__DISPLAYCLASS47_0__FORCECLEANUPALLDELAYEDFADEOUT_B__0_OFFSET))(this, entityID);
		}
	};
}
