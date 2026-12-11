#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_SPRINGFESTIVALEXCHANGECRAFT___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC49B150)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_SPRINGFESTIVALEXCHANGECRAFT___C__DISPLAYCLASS0_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xC49B220)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_SPRINGFESTIVALEXCHANGECRAFT___C__DISPLAYCLASS0_0__INVOKE_B__2_OFFSET UNITYSDK_OFFSET(0xC49B260)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_SPRINGFESTIVALEXCHANGECRAFT___C__DISPLAYCLASS0_0__INVOKE_G__FINISH_0_OFFSET UNITYSDK_OFFSET(0xC49B1E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_SpringFestivalExchangeCraft___c__DisplayClass0_0_TypeDefinitionIndex = 13045;

	class OpenUI_SpringFestivalExchangeCraft___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::System::Boolean done; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_SPRINGFESTIVALEXCHANGECRAFT___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_g__Finish_0(::System::Int32 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_SPRINGFESTIVALEXCHANGECRAFT___C__DISPLAYCLASS0_0__INVOKE_G__FINISH_0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_SPRINGFESTIVALEXCHANGECRAFT___C__DISPLAYCLASS0_0__INVOKE_B__1_OFFSET))(this);
		}

		::System::Void _Invoke_b__2(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_SPRINGFESTIVALEXCHANGECRAFT___C__DISPLAYCLASS0_0__INVOKE_B__2_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
