#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS126_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B79BB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS126_0__HIDEORSHOWUI_B__0_OFFSET UNITYSDK_OFFSET(0x9B7B2F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_StarSea___c__DisplayClass126_0_TypeDefinitionIndex = 22311;

	class GameplayUtilities_StarSea___c__DisplayClass126_0 : public ::System::Object
	{
	public:
		::System::Boolean show; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS126_0__CTOR_OFFSET))(this);
		}

		::System::Void _HideOrShowUI_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS126_0__HIDEORSHOWUI_B__0_OFFSET))(this);
		}
	};
}
