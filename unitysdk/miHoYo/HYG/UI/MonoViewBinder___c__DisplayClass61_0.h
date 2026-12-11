#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace XLua { class LuaFunction; }

#define MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS61_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD479C0)
#define MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS61_0__PLAYANIMATION_B__0_OFFSET UNITYSDK_OFFSET(0xBD48530)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoViewBinder___c__DisplayClass61_0_TypeDefinitionIndex = 10604;

	class MonoViewBinder___c__DisplayClass61_0 : public ::System::Object
	{
	public:
		::XLua::LuaFunction* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS61_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayAnimation_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS61_0__PLAYANIMATION_B__0_OFFSET))(this);
		}
	};
}
