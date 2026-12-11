#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Rigidbody2D; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8560720)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS0_0__DOMOVE_B__0_OFFSET UNITYSDK_OFFSET(0x85610E0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics2D___c__DisplayClass0_0_TypeDefinitionIndex = 47185;

	class DOTweenModulePhysics2D___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rigidbody2D* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 _DOMove_b__0()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS0_0__DOMOVE_B__0_OFFSET))(this);
		}
	};
}
