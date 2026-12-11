#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StallBuyRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS194_0__CTOR_OFFSET UNITYSDK_OFFSET(0x991F670)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS194_0__STALLBUY_B__0_OFFSET UNITYSDK_OFFSET(0x992E8F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction___c__DisplayClass194_0_TypeDefinitionIndex = 22077;

	class GameplayUtilities_Interaction___c__DisplayClass194_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS194_0__CTOR_OFFSET))(this);
		}

		::System::Void _StallBuy_b__0(::Proto::StallBuyRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallBuyRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS194_0__STALLBUY_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
