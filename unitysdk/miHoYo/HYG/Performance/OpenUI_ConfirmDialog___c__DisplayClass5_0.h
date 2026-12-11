#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB017C70)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG___C__DISPLAYCLASS5_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB017EF0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG___C__DISPLAYCLASS5_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xB017F20)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG___C__DISPLAYCLASS5_0__INVOKE_B__2_OFFSET UNITYSDK_OFFSET(0xB017F50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_ConfirmDialog___c__DisplayClass5_0_TypeDefinitionIndex = 5916;

	class OpenUI_ConfirmDialog___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG___C__DISPLAYCLASS5_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG___C__DISPLAYCLASS5_0__INVOKE_B__1_OFFSET))(this);
		}

		::System::Void _Invoke_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_CONFIRMDIALOG___C__DISPLAYCLASS5_0__INVOKE_B__2_OFFSET))(this);
		}
	};
}
