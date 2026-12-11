#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StarExpressAcceptOrderRsp; }
namespace System { class Action; }

#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS21_0__ACCEPTORDER_B__0_OFFSET UNITYSDK_OFFSET(0xCE39930)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCE37D60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StarExpressOrderClientData___c__DisplayClass21_0_TypeDefinitionIndex = 16457;

	class StarExpressOrderClientData___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::System::Action* successCallback; // 0x10
		::System::Action* failCallback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Void _AcceptOrder_b__0(::Proto::StarExpressAcceptOrderRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressAcceptOrderRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA___C__DISPLAYCLASS21_0__ACCEPTORDER_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
