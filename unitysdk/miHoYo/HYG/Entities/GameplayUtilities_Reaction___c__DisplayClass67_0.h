#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CooperationActionRsp; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS67_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B3C420)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS67_0__SENDCOOPERATIONACTIONFOREXCHANGEHOLDABLEREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9B416F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Reaction___c__DisplayClass67_0_TypeDefinitionIndex = 22274;

	class GameplayUtilities_Reaction___c__DisplayClass67_0 : public ::System::Object
	{
	public:
		::System::UInt32 reportTargetUid; // 0x10
		::System::UInt32 reportTargetItemId; // 0x14
		::System::UInt32 reportItemId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS67_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendCooperationActionForExchangeHoldableReq_b__0(::Proto::CooperationActionRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS67_0__SENDCOOPERATIONACTIONFOREXCHANGEHOLDABLEREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
