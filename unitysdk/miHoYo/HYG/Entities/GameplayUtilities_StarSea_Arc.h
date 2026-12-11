#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA_ARC_ENDANGLE_OFFSET UNITYSDK_OFFSET(0x9B77690)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA_ARC_NORMALIZEANGLE_OFFSET UNITYSDK_OFFSET(0x9B7AFD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA_ARC_STARTANGLE_OFFSET UNITYSDK_OFFSET(0x9B77500)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA_ARC__CTOR_OFFSET UNITYSDK_OFFSET(0x9B7AFC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_StarSea_Arc_TypeDefinitionIndex = 22309;

	class GameplayUtilities_StarSea_Arc : public ::System::Object
	{
	public:
		::System::Single centralAngle; // 0x10
		::System::Single halfAngle; // 0x14

		::System::Void _ctor(::System::Single BA42BA9BFAAFB311, ::System::Single BBF79B59AC6042E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA_ARC__CTOR_OFFSET))(this, BA42BA9BFAAFB311, BBF79B59AC6042E1);
		}

		::System::Single StartAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA_ARC_STARTANGLE_OFFSET))(this);
		}

		::System::Single EndAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA_ARC_ENDANGLE_OFFSET))(this);
		}

		::System::Single NormalizeAngle(::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA_ARC_NORMALIZEANGLE_OFFSET))(this, F94EBBF50F4E7D67);
		}
	};
}
