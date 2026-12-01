#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GetItemListShow.h"

class LEBPIOBMNOH;

#define MOLEMOLE_RECHARGEGETITEMLISTSHOW_ORDERCONFIRM_OFFSET UNITYSDK_OFFSET(0x1C4D66A0)
#define MOLEMOLE_RECHARGEGETITEMLISTSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4D6630)
#define MOLEMOLE_RECHARGEGETITEMLISTSHOW___CTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x1C4D67E0)

namespace MoleMole
{
	inline static constexpr unsigned int RechargeGetItemListShow_TypeDefinitionIndex = 40265;

	class RechargeGetItemListShow : public ::MoleMole::GetItemListShow
	{
	public:
		::System::Void _ctor(::LEBPIOBMNOH* context)
		{
			return ((::System::Void(*)(::PVOID, ::LEBPIOBMNOH*))((::PBYTE)hIl2Cpp + MOLEMOLE_RECHARGEGETITEMLISTSHOW__CTOR_OFFSET))(this, context);
		}

		::System::Void OrderConfirm()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_RECHARGEGETITEMLISTSHOW_ORDERCONFIRM_OFFSET))(this);
		}

		::System::Void __ctor_b__0_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_RECHARGEGETITEMLISTSHOW___CTOR_B__0_0_OFFSET))(this);
		}
	};
}
