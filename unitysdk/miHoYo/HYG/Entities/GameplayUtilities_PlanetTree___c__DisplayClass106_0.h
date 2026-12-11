#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS106_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B26BC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS106_0__PLAYLUCANEWEQUIPPERFORMANCES_B__0_OFFSET UNITYSDK_OFFSET(0x9B27530)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass106_0_TypeDefinitionIndex = 22252;

	class GameplayUtilities_PlanetTree___c__DisplayClass106_0 : public ::System::Object
	{
	public:
		::System::Action* onAllDone; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS106_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayLucaNewEquipPerformances_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS106_0__PLAYLUCANEWEQUIPPERFORMANCES_B__0_OFFSET))(this);
		}
	};
}
