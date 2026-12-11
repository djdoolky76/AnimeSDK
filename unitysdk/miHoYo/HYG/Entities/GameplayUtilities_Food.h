#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/FoodActionType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FOOD_GETFOODATLTAG_OFFSET UNITYSDK_OFFSET(0x9A1F4E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FOOD_GETFOODDELIVERREACTIONID_OFFSET UNITYSDK_OFFSET(0x9A1EF80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FOOD_PLAYEREATONEFOOD_OFFSET UNITYSDK_OFFSET(0x9A1FB10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FOOD_PLAYERTAKEBACKFOOD_OFFSET UNITYSDK_OFFSET(0x9A1FFC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FOOD_PLAYERTAKEOUTFOOD_OFFSET UNITYSDK_OFFSET(0x9A1FDE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Food_TypeDefinitionIndex = 22209;

	class GameplayUtilities_Food : public ::System::Object
	{
	public:
		static ::System::UInt32 GetFoodDeliverReactionId(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FOOD_GETFOODDELIVERREACTIONID_OFFSET))(A798D77589A1327C);
		}

		static ::miHoYo::HYG::GameplayTags::GameplayTag GetFoodATLTag(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::FoodActionType A7097C920A2AF0B9)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::UInt32, ::miHoYo::HYG::Entities::FoodActionType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FOOD_GETFOODATLTAG_OFFSET))(A798D77589A1327C, A7097C920A2AF0B9);
		}

		static ::System::Void PlayerEatOneFood(::System::UInt64 E248375FE66846EA, ::System::UInt32 B5AA197C3C66E238)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FOOD_PLAYEREATONEFOOD_OFFSET))(E248375FE66846EA, B5AA197C3C66E238);
		}

		static ::System::Void PlayerTakeOutFood(::System::UInt64 E248375FE66846EA)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FOOD_PLAYERTAKEOUTFOOD_OFFSET))(E248375FE66846EA);
		}

		static ::System::Void PlayerTakeBackFood()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FOOD_PLAYERTAKEBACKFOOD_OFFSET))();
		}
	};
}
