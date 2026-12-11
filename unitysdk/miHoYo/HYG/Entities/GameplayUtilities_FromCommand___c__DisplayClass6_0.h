#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9906E30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__DISPLAYCLASS6_0__DESTROYENTITYWITHDITHER_B__0_OFFSET UNITYSDK_OFFSET(0x9906EE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__DISPLAYCLASS6_0__DESTROYENTITYWITHDITHER_B__1_OFFSET UNITYSDK_OFFSET(0x9907120)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_FromCommand___c__DisplayClass6_0_TypeDefinitionIndex = 22069;

	class GameplayUtilities_FromCommand___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _DestroyEntityWithDither_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__DISPLAYCLASS6_0__DESTROYENTITYWITHDITHER_B__0_OFFSET))(this);
		}

		::System::Void _DestroyEntityWithDither_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FROMCOMMAND___C__DISPLAYCLASS6_0__DESTROYENTITYWITHDITHER_B__1_OFFSET))(this);
		}
	};
}
