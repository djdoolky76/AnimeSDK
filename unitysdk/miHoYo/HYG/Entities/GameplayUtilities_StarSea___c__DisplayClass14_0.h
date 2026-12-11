#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B6BB80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS14_0__STARTONCESTELLARSEA_B__0_OFFSET UNITYSDK_OFFSET(0x9B7B370)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_StarSea___c__DisplayClass14_0_TypeDefinitionIndex = 22312;

	class GameplayUtilities_StarSea___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::System::UInt32 selectedLayerId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Void _StartOnceStellarSea_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS14_0__STARTONCESTELLARSEA_B__0_OFFSET))(this);
		}
	};
}
