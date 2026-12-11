#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace XLua { class LuaFunction; }

#define MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS59_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD47050)
#define MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS59_0__PLAYENTERANIM_B__0_OFFSET UNITYSDK_OFFSET(0xBD484D0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoViewBinder___c__DisplayClass59_0_TypeDefinitionIndex = 10602;

	class MonoViewBinder___c__DisplayClass59_0 : public ::System::Object
	{
	public:
		::XLua::LuaFunction* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS59_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayEnterAnim_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOVIEWBINDER___C__DISPLAYCLASS59_0__PLAYENTERANIM_B__0_OFFSET))(this);
		}
	};
}
