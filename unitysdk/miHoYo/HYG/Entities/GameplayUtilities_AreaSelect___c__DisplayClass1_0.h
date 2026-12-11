#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AREASELECT___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x996EBB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AREASELECT___C__DISPLAYCLASS1_0__EXITTPSAREASELECTPREVIEWMODE_B__0_OFFSET UNITYSDK_OFFSET(0x996F4E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_AreaSelect___c__DisplayClass1_0_TypeDefinitionIndex = 22120;

	class GameplayUtilities_AreaSelect___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity player; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AREASELECT___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _ExitTpsAreaSelectPreviewMode_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AREASELECT___C__DISPLAYCLASS1_0__EXITTPSAREASELECTPREVIEWMODE_B__0_OFFSET))(this);
		}
	};
}
