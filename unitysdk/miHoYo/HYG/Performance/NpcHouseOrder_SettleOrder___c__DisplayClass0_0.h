#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SETTLEORDER___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB6FE1B0)
#define MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SETTLEORDER___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB6FE1C0)
#define MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SETTLEORDER___C__DISPLAYCLASS0_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xB6FE1F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcHouseOrder_SettleOrder___c__DisplayClass0_0_TypeDefinitionIndex = 8482;

	class NpcHouseOrder_SettleOrder___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SETTLEORDER___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SETTLEORDER___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SETTLEORDER___C__DISPLAYCLASS0_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
