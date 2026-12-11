#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace XLua { class LuaFunction; }

#define MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD43960)
#define MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS66_0__PLAYANIM_B__0_OFFSET UNITYSDK_OFFSET(0xBD48590)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoViewBinder___c__DisplayClass66_0_TypeDefinitionIndex = 10606;

	class MonoViewBinder___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::XLua::LuaFunction* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayAnim_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS66_0__PLAYANIM_B__0_OFFSET))(this);
		}
	};
}
