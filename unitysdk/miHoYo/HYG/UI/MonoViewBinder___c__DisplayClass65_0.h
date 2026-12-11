#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace XLua { class LuaFunction; }

#define MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS65_0__ANIMATIONENDTRIGGER_B__0_OFFSET UNITYSDK_OFFSET(0xBD48560)
#define MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS65_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD41290)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoViewBinder___c__DisplayClass65_0_TypeDefinitionIndex = 10605;

	class MonoViewBinder___c__DisplayClass65_0 : public ::System::Object
	{
	public:
		::XLua::LuaFunction* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS65_0__CTOR_OFFSET))(this);
		}

		::System::Void _AnimationEndTrigger_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS65_0__ANIMATIONENDTRIGGER_B__0_OFFSET))(this);
		}
	};
}
