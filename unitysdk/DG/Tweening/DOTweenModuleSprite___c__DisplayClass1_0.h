#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class SpriteRenderer; }

#define DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8415AE0)
#define DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS1_0__DOFADE_B__0_OFFSET UNITYSDK_OFFSET(0x8416360)
#define DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS1_0__DOFADE_B__1_OFFSET UNITYSDK_OFFSET(0x84163A0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleSprite___c__DisplayClass1_0_TypeDefinitionIndex = 46311;

	class DOTweenModuleSprite___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::UnityEngine::SpriteRenderer* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color _DOFade_b__0()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS1_0__DOFADE_B__0_OFFSET))(this);
		}

		::System::Void _DOFade_b__1(::UnityEngine::Color EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS1_0__DOFADE_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
