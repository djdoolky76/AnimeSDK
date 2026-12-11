#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class Tween; }
namespace UnityEngine { class Rigidbody; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x84FC150)
#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__DOJUMP_B__0_OFFSET UNITYSDK_OFFSET(0x84FCAF0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__DOJUMP_B__1_OFFSET UNITYSDK_OFFSET(0x84FCB40)
#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__DOJUMP_B__2_OFFSET UNITYSDK_OFFSET(0x84FCB90)
#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__DOJUMP_B__3_OFFSET UNITYSDK_OFFSET(0x84FCBE0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__DOJUMP_B__4_OFFSET UNITYSDK_OFFSET(0x84FCC30)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics___c__DisplayClass6_0_TypeDefinitionIndex = 46875;

	class DOTweenModulePhysics___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rigidbody* target; // 0x10
		::DG::Tweening::Sequence* s; // 0x18
		::DG::Tweening::Tween* yTween; // 0x20
		::System::Single offsetY; // 0x28
		::System::Single startPosY; // 0x2C
		::System::Boolean offsetYSet; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 endValue; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOJump_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__DOJUMP_B__0_OFFSET))(this);
		}

		::System::Void _DOJump_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__DOJUMP_B__1_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOJump_b__2()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__DOJUMP_B__2_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOJump_b__3()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__DOJUMP_B__3_OFFSET))(this);
		}

		::System::Void _DOJump_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS6_0__DOJUMP_B__4_OFFSET))(this);
		}
	};
}
