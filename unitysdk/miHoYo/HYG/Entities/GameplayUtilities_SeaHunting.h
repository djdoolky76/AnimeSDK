#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEAHUNTING_SENDSEAHUNTINGSUCCEEDEDMSG_OFFSET UNITYSDK_OFFSET(0x9B46B70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_SeaHunting_TypeDefinitionIndex = 22283;

	class GameplayUtilities_SeaHunting : public ::System::Object
	{
	public:
		static ::System::Void SendSeaHuntingSucceededMsg(::miHoYo::HYG::Entities::Entity AEF4D0738C769A23, ::miHoYo::HYG::Entities::Entity A4AF200095CA1F8E)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEAHUNTING_SENDSEAHUNTINGSUCCEEDEDMSG_OFFSET))(AEF4D0738C769A23, A4AF200095CA1F8E);
		}
	};
}
