#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StarExpressCancelOrderRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class StarExpressOrderClientData; }

#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS23_0__CANCELORDER_B__0_OFFSET UNITYSDK_OFFSET(0xCE39CA0)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS23_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCE39200)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StarExpressOrderClientData___c__DisplayClass23_0_TypeDefinitionIndex = 16459;

	class StarExpressOrderClientData___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::System::Action* failCallback; // 0x10
		::System::Action* successCallback; // 0x18
		::miHoYo::HYG::StarExpressOrderClientData* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS23_0__CTOR_OFFSET))(this);
		}

		::System::Void _CancelOrder_b__0(::Proto::StarExpressCancelOrderRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressCancelOrderRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS23_0__CANCELORDER_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
