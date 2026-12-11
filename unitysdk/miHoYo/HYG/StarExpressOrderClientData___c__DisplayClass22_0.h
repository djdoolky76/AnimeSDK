#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StarExpressFinishOrderRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class StarExpressOrderClientData; }

#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS22_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCE387A0)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS22_0__SUBMITORDER_B__0_OFFSET UNITYSDK_OFFSET(0xCE39970)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StarExpressOrderClientData___c__DisplayClass22_0_TypeDefinitionIndex = 16458;

	class StarExpressOrderClientData___c__DisplayClass22_0 : public ::System::Object
	{
	public:
		::System::Action* failedCallback; // 0x10
		::miHoYo::HYG::StarExpressOrderClientData* __4__this; // 0x18
		::System::Action* successCallback; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS22_0__CTOR_OFFSET))(this);
		}

		::System::Void _SubmitOrder_b__0(::Proto::StarExpressFinishOrderRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressFinishOrderRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS22_0__SUBMITORDER_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
