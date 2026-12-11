#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BATTLEPASS_GETFIRSTAFFORDABLEGOODNAME_OFFSET UNITYSDK_OFFSET(0x99D4AB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_BattlePass_TypeDefinitionIndex = 22177;

	class GameplayUtilities_BattlePass : public ::System::Object
	{
	public:
		static ::System::String* GetFirstAffordableGoodName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BATTLEPASS_GETFIRSTAFFORDABLEGOODNAME_OFFSET))();
		}
	};
}
