#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E66B046B6F6E730E_LerpMoveResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS98_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B76AF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS98_0__LETDEWFLY_B__0_OFFSET UNITYSDK_OFFSET(0x9B7B6D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_StarSea___c__DisplayClass98_0_TypeDefinitionIndex = 22315;

	class GameplayUtilities_StarSea___c__DisplayClass98_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity dew; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS98_0__CTOR_OFFSET))(this);
		}

		::System::Void _LetDewFly_b__0(::E66B046B6F6E730E_LerpMoveResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::E66B046B6F6E730E_LerpMoveResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS98_0__LETDEWFLY_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
