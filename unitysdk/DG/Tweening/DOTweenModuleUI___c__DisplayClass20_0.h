#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS20_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83A9120)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS20_0__DOANCHORMAX_B__0_OFFSET UNITYSDK_OFFSET(0x83AC610)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS20_0__DOANCHORMAX_B__1_OFFSET UNITYSDK_OFFSET(0x83AC650)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass20_0_TypeDefinitionIndex = 45935;

	class DOTweenModuleUI___c__DisplayClass20_0 : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS20_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 _DOAnchorMax_b__0()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS20_0__DOANCHORMAX_B__0_OFFSET))(this);
		}

		::System::Void _DOAnchorMax_b__1(::UnityEngine::Vector2 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS20_0__DOANCHORMAX_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
