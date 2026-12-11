#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class NpcHouseOrder_ShowHouseOrderFinish; }

#define MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SHOWHOUSEORDERFINISH___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B43E0)
#define MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SHOWHOUSEORDERFINISH___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xD4B43F0)
#define MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SHOWHOUSEORDERFINISH___C__DISPLAYCLASS2_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xD4B45A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcHouseOrder_ShowHouseOrderFinish___c__DisplayClass2_0_TypeDefinitionIndex = 18726;

	class NpcHouseOrder_ShowHouseOrderFinish___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::NpcHouseOrder_ShowHouseOrderFinish* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SHOWHOUSEORDERFINISH___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Int64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SHOWHOUSEORDERFINISH___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void _Invoke_b__1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCHOUSEORDER_SHOWHOUSEORDERFINISH___C__DISPLAYCLASS2_0__INVOKE_B__1_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
