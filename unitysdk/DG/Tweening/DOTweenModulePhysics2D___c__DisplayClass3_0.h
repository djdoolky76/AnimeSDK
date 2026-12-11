#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Rigidbody2D; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x855FD00)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS3_0__DOROTATE_B__0_OFFSET UNITYSDK_OFFSET(0x85611A0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics2D___c__DisplayClass3_0_TypeDefinitionIndex = 47188;

	class DOTweenModulePhysics2D___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rigidbody2D* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Single _DORotate_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS3_0__DOROTATE_B__0_OFFSET))(this);
		}
	};
}
