#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class Tween; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS67_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD9545E0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS67_0__DOTIMESCALE_B__0_OFFSET UNITYSDK_OFFSET(0xD960300)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS67_0__DOTIMESCALE_B__1_OFFSET UNITYSDK_OFFSET(0xD960320)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass67_0_TypeDefinitionIndex = 58394;

	class ShortcutExtensions___c__DisplayClass67_0 : public ::System::Object
	{
	public:
		::DG::Tweening::Tween* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS67_0__CTOR_OFFSET))(this);
		}

		::System::Single _DOTimeScale_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS67_0__DOTIMESCALE_B__0_OFFSET))(this);
		}

		::System::Void _DOTimeScale_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS67_0__DOTIMESCALE_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
