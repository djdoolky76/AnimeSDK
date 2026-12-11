#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class Tween; }
namespace UnityEngine { class Rigidbody2D; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85610D0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__0_OFFSET UNITYSDK_OFFSET(0x85611C0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__1_OFFSET UNITYSDK_OFFSET(0x8561200)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__2_OFFSET UNITYSDK_OFFSET(0x8561230)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__3_OFFSET UNITYSDK_OFFSET(0x8561270)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__4_OFFSET UNITYSDK_OFFSET(0x85612B0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__5_OFFSET UNITYSDK_OFFSET(0x85612E0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics2D___c__DisplayClass4_0_TypeDefinitionIndex = 47189;

	class DOTweenModulePhysics2D___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::DG::Tweening::Tween* yTween; // 0x10
		::UnityEngine::Rigidbody2D* target; // 0x18
		::DG::Tweening::Sequence* s; // 0x20
		::System::Boolean offsetYSet; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single offsetY; // 0x2C
		::UnityEngine::Vector2 endValue; // 0x30
		::System::Single startPosY; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 _DOJump_b__0()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__0_OFFSET))(this);
		}

		::System::Void _DOJump_b__1(::UnityEngine::Vector2 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void _DOJump_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__2_OFFSET))(this);
		}

		::UnityEngine::Vector2 _DOJump_b__3()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__3_OFFSET))(this);
		}

		::System::Void _DOJump_b__4(::UnityEngine::Vector2 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__4_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void _DOJump_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS4_0__DOJUMP_B__5_OFFSET))(this);
		}
	};
}
