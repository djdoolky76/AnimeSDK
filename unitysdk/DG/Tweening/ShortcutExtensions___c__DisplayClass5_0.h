#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD957C70)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS5_0__DOORTHOSIZE_B__0_OFFSET UNITYSDK_OFFSET(0xD95D4E0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS5_0__DOORTHOSIZE_B__1_OFFSET UNITYSDK_OFFSET(0xD95D500)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass5_0_TypeDefinitionIndex = 58334;

	class ShortcutExtensions___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::UnityEngine::Camera* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Single _DOOrthoSize_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS5_0__DOORTHOSIZE_B__0_OFFSET))(this);
		}

		::System::Void _DOOrthoSize_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS5_0__DOORTHOSIZE_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
