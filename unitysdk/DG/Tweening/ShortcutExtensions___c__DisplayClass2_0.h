#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD957FE0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS2_0__DOFARCLIPPLANE_B__0_OFFSET UNITYSDK_OFFSET(0xD95D3F0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS2_0__DOFARCLIPPLANE_B__1_OFFSET UNITYSDK_OFFSET(0xD95D410)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass2_0_TypeDefinitionIndex = 58331;

	class ShortcutExtensions___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::UnityEngine::Camera* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Single _DOFarClipPlane_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS2_0__DOFARCLIPPLANE_B__0_OFFSET))(this);
		}

		::System::Void _DOFarClipPlane_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS2_0__DOFARCLIPPLANE_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
