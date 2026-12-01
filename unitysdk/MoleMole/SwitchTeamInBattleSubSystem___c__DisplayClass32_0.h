#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class SwitchTeamInBattleSubSystem; }

#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM___C__DISPLAYCLASS32_0__CTOR_OFFSET UNITYSDK_OFFSET(0x17A71100)
#define MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM___C__DISPLAYCLASS32_0__SWITCHTEAM_B__0_OFFSET UNITYSDK_OFFSET(0x17A71110)

namespace MoleMole
{
	inline static constexpr unsigned int SwitchTeamInBattleSubSystem___c__DisplayClass32_0_TypeDefinitionIndex = 60018;

	class SwitchTeamInBattleSubSystem___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::MoleMole::SwitchTeamInBattleSubSystem* __4__this; // 0x10
		::UnityEngine::Quaternion cameraRot; // 0x18
		::UnityEngine::Vector3 cameraPos; // 0x28
		::System::Int32 oldIndex; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM___C__DISPLAYCLASS32_0__CTOR_OFFSET))(this);
		}

		::System::Void _SwitchTeam_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLESUBSYSTEM___C__DISPLAYCLASS32_0__SWITCHTEAM_B__0_OFFSET))(this);
		}
	};
}
