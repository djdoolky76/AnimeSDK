#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlanetTreeTakeUpgradeConditionRewardsRsp; }
namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS85_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B232B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS85_0__SENDTAKECONDITIONREWARDREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9B28660)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass85_0_TypeDefinitionIndex = 22263;

	class GameplayUtilities_PlanetTree___c__DisplayClass85_0 : public ::System::Object
	{
	public:
		::System::Action* successCallback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS85_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendTakeConditionRewardReq_b__0(::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeTakeUpgradeConditionRewardsRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS85_0__SENDTAKECONDITIONREWARDREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
