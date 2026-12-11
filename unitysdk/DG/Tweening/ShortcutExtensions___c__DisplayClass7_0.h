#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine { class Camera; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD9591A0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS7_0__DORECT_B__0_OFFSET UNITYSDK_OFFSET(0xD95D5A0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS7_0__DORECT_B__1_OFFSET UNITYSDK_OFFSET(0xD95D5E0)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass7_0_TypeDefinitionIndex = 58336;

	class ShortcutExtensions___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::UnityEngine::Camera* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rect _DORect_b__0()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS7_0__DORECT_B__0_OFFSET))(this);
		}

		::System::Void _DORect_b__1(::UnityEngine::Rect EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS7_0__DORECT_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
