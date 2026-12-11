#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CREATURE___C__DISPLAYCLASS44_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99782E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CREATURE___C__DISPLAYCLASS44_0__REFRESHCREATURELODDISTANCE_B__0_OFFSET UNITYSDK_OFFSET(0x997B460)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Creature___c__DisplayClass44_0_TypeDefinitionIndex = 22127;

	class GameplayUtilities_Creature___c__DisplayClass44_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity creature; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CREATURE___C__DISPLAYCLASS44_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshCreatureLodDistance_b__0(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CREATURE___C__DISPLAYCLASS44_0__REFRESHCREATURELODDISTANCE_B__0_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
