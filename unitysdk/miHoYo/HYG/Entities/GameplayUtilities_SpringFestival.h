#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SPRINGFESTIVAL_GETEXCHANGETOKENMAXFLAG_OFFSET UNITYSDK_OFFSET(0x9B69720)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SPRINGFESTIVAL_GETEXCHANGETOKENTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x9B695E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_SpringFestival_TypeDefinitionIndex = 22306;

	class GameplayUtilities_SpringFestival : public ::System::Object
	{
	public:
		static ::System::UInt32 GetExchangeTokenTotalCount()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SPRINGFESTIVAL_GETEXCHANGETOKENTOTALCOUNT_OFFSET))();
		}

		static ::System::Int32 GetExchangeTokenMaxFlag()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SPRINGFESTIVAL_GETEXCHANGETOKENMAXFLAG_OFFSET))();
		}
	};
}
