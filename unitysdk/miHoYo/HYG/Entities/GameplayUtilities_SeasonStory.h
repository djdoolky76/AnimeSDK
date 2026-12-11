#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEASONSTORY_GETSEASONENTRANCEBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x9B9BF00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEASONSTORY_GETTELEPORTBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x9B9C1F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEASONSTORY_ISSEASONENTRANCEENABLED_OFFSET UNITYSDK_OFFSET(0x9B9C360)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_SeasonStory_TypeDefinitionIndex = 22346;

	class GameplayUtilities_SeasonStory : public ::System::Object
	{
	public:
		static ::System::String* GetSeasonEntranceButtonText()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEASONSTORY_GETSEASONENTRANCEBUTTONTEXT_OFFSET))();
		}

		static ::System::String* GetTeleportButtonText(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEASONSTORY_GETTELEPORTBUTTONTEXT_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Boolean IsSeasonEntranceEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SEASONSTORY_ISSEASONENTRANCEENABLED_OFFSET))();
		}
	};
}
