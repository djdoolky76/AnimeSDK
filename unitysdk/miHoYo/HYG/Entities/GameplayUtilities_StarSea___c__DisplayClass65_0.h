#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class StellarSeaInGameUnlockGateRsp; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS65_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B711F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS65_0__UNLOCKSTARDOOR_B__0_OFFSET UNITYSDK_OFFSET(0x9B7B5F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_StarSea___c__DisplayClass65_0_TypeDefinitionIndex = 22314;

	class GameplayUtilities_StarSea___c__DisplayClass65_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity target; // 0x10
		::System::UInt64 guid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS65_0__CTOR_OFFSET))(this);
		}

		::System::Void _UnlockStarDoor_b__0(::Proto::StellarSeaInGameUnlockGateRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameUnlockGateRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS65_0__UNLOCKSTARDOOR_B__0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
