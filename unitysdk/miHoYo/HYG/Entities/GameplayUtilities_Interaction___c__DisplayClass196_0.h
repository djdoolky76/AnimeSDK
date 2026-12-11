#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StallCollectMoneyRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS196_0__CTOR_OFFSET UNITYSDK_OFFSET(0x991FBE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS196_0__STALLCOLLECTMONEY_B__0_OFFSET UNITYSDK_OFFSET(0x992E970)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction___c__DisplayClass196_0_TypeDefinitionIndex = 22079;

	class GameplayUtilities_Interaction___c__DisplayClass196_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS196_0__CTOR_OFFSET))(this);
		}

		::System::Void _StallCollectMoney_b__0(::Proto::StallCollectMoneyRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallCollectMoneyRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS196_0__STALLCOLLECTMONEY_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
