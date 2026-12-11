#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS107_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B26D80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS107_0__PLAYLUCANEWEQUIPPERFWHENIDLE_B__0_OFFSET UNITYSDK_OFFSET(0x9B27580)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass107_0_TypeDefinitionIndex = 22253;

	class GameplayUtilities_PlanetTree___c__DisplayClass107_0 : public ::System::Object
	{
	public:
		::System::Action* retry; // 0x10
		::System::Action* onEnd; // 0x18
		::System::Single elapsed; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 perfId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS107_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayLucaNewEquipPerfWhenIdle_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS107_0__PLAYLUCANEWEQUIPPERFWHENIDLE_B__0_OFFSET))(this);
		}
	};
}
