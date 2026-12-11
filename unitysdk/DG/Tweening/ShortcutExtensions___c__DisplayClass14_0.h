#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Light; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD955170)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS14_0__DOSHADOWSTRENGTH_B__0_OFFSET UNITYSDK_OFFSET(0xD95DBB0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS14_0__DOSHADOWSTRENGTH_B__1_OFFSET UNITYSDK_OFFSET(0xD95DBD0)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass14_0_TypeDefinitionIndex = 58343;

	class ShortcutExtensions___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::UnityEngine::Light* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Single _DOShadowStrength_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS14_0__DOSHADOWSTRENGTH_B__0_OFFSET))(this);
		}

		::System::Void _DOShadowStrength_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS14_0__DOSHADOWSTRENGTH_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
