#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class Tween; }
namespace UnityEngine { class Transform; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD957280)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__0_OFFSET UNITYSDK_OFFSET(0xD95F7C0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__1_OFFSET UNITYSDK_OFFSET(0xD95F810)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__2_OFFSET UNITYSDK_OFFSET(0xD95F850)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__3_OFFSET UNITYSDK_OFFSET(0xD95F8A0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__4_OFFSET UNITYSDK_OFFSET(0xD95F8F0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__5_OFFSET UNITYSDK_OFFSET(0xD95F930)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__6_OFFSET UNITYSDK_OFFSET(0xD95F980)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__7_OFFSET UNITYSDK_OFFSET(0xD95F9C0)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass61_0_TypeDefinitionIndex = 58388;

	class ShortcutExtensions___c__DisplayClass61_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10
		::DG::Tweening::Sequence* s; // 0x18
		::DG::Tweening::Tween* yTween; // 0x20
		::System::Single offsetY; // 0x28
		::System::Boolean offsetYSet; // 0x2C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 endValue; // 0x30
		::System::Single startPosY; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOJump_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__0_OFFSET))(this);
		}

		::System::Void _DOJump_b__1(::UnityEngine::Vector3 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void _DOJump_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__2_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOJump_b__3()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__3_OFFSET))(this);
		}

		::System::Void _DOJump_b__4(::UnityEngine::Vector3 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__4_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::UnityEngine::Vector3 _DOJump_b__5()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__5_OFFSET))(this);
		}

		::System::Void _DOJump_b__6(::UnityEngine::Vector3 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__6_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void _DOJump_b__7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS61_0__DOJUMP_B__7_OFFSET))(this);
		}
	};
}
