#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS70_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD95B6F0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS70_0__DOBLENDABLECOLOR_B__0_OFFSET UNITYSDK_OFFSET(0xD9605B0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS70_0__DOBLENDABLECOLOR_B__1_OFFSET UNITYSDK_OFFSET(0xD9605C0)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass70_0_TypeDefinitionIndex = 58397;

	class ShortcutExtensions___c__DisplayClass70_0 : public ::System::Object
	{
	public:
		::System::String* property; // 0x10
		::UnityEngine::Material* target; // 0x18
		::UnityEngine::Color to; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS70_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color _DOBlendableColor_b__0()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS70_0__DOBLENDABLECOLOR_B__0_OFFSET))(this);
		}

		::System::Void _DOBlendableColor_b__1(::UnityEngine::Color EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS70_0__DOBLENDABLECOLOR_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
