#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class SpriteRenderer; }

#define DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8415D30)
#define DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS3_0__DOBLENDABLECOLOR_B__0_OFFSET UNITYSDK_OFFSET(0x84163D0)
#define DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS3_0__DOBLENDABLECOLOR_B__1_OFFSET UNITYSDK_OFFSET(0x84163E0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleSprite___c__DisplayClass3_0_TypeDefinitionIndex = 46312;

	class DOTweenModuleSprite___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::UnityEngine::SpriteRenderer* target; // 0x10
		::UnityEngine::Color to; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color _DOBlendableColor_b__0()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS3_0__DOBLENDABLECOLOR_B__0_OFFSET))(this);
		}

		::System::Void _DOBlendableColor_b__1(::UnityEngine::Color EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULESPRITE___C__DISPLAYCLASS3_0__DOBLENDABLECOLOR_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
