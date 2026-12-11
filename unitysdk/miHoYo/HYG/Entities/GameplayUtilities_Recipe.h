#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RECIPE_HASLEARNEDANYRECIPE_OFFSET UNITYSDK_OFFSET(0x99BDE10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RECIPE__CTOR_OFFSET UNITYSDK_OFFSET(0x99BDF60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Recipe_TypeDefinitionIndex = 22159;

	class GameplayUtilities_Recipe : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RECIPE__CTOR_OFFSET))(this);
		}

		static ::System::Boolean HasLearnedAnyRecipe()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_RECIPE_HASLEARNEDANYRECIPE_OFFSET))();
		}
	};
}
