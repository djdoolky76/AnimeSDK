#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StellarSeaInGameInspectGateRsp; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS62_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B70BB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS62_0__SETSTARSEASTARDOORREVEALSTATE_B__0_OFFSET UNITYSDK_OFFSET(0x9B7B570)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_StarSea___c__DisplayClass62_0_TypeDefinitionIndex = 22313;

	class GameplayUtilities_StarSea___c__DisplayClass62_0 : public ::System::Object
	{
	public:
		::System::UInt64 doorId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS62_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetStarSeaStarDoorRevealState_b__0(::Proto::StellarSeaInGameInspectGateRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameInspectGateRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_STARSEA___C__DISPLAYCLASS62_0__SETSTARSEASTARDOORREVEALSTATE_B__0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
