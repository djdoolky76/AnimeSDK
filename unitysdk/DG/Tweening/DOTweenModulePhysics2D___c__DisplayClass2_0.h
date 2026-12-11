#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Rigidbody2D; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85608C0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS2_0__DOMOVEY_B__0_OFFSET UNITYSDK_OFFSET(0x8561160)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics2D___c__DisplayClass2_0_TypeDefinitionIndex = 47187;

	class DOTweenModulePhysics2D___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rigidbody2D* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 _DOMoveY_b__0()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS2_0__DOMOVEY_B__0_OFFSET))(this);
		}
	};
}
