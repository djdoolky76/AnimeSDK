#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Sequence; }
namespace UnityEngine { class Transform; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__CTOR_OFFSET UNITYSDK_OFFSET(0x2153FE20)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__0_OFFSET UNITYSDK_OFFSET(0x2153FE30)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__1_OFFSET UNITYSDK_OFFSET(0x2153FE80)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__2_OFFSET UNITYSDK_OFFSET(0x2153FEC0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__3_OFFSET UNITYSDK_OFFSET(0x21540050)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__4_OFFSET UNITYSDK_OFFSET(0x215400A0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__5_OFFSET UNITYSDK_OFFSET(0x215400E0)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__6_OFFSET UNITYSDK_OFFSET(0x21540130)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass64_0_TypeDefinitionIndex = 28854;

	class ShortcutExtensions___c__DisplayClass64_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10
		::DG::Tweening::Sequence* s; // 0x18
		::System::Boolean offsetYSet; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 endValue; // 0x24
		::System::Single startPosY; // 0x30
		::System::Single offsetY; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOJump_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__0_OFFSET))(this);
		}

		::System::Void _DOJump_b__1(::UnityEngine::Vector3 x)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__1_OFFSET))(this, x);
		}

		::System::Void _DOJump_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__2_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOJump_b__3()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__3_OFFSET))(this);
		}

		::System::Void _DOJump_b__4(::UnityEngine::Vector3 x)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__4_OFFSET))(this, x);
		}

		::UnityEngine::Vector3 _DOJump_b__5()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__5_OFFSET))(this);
		}

		::System::Void _DOJump_b__6(::UnityEngine::Vector3 x)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS64_0__DOJUMP_B__6_OFFSET))(this, x);
		}
	};
}
