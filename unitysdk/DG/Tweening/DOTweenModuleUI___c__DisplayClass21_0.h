#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83AA960)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS21_0__DOANCHORMIN_B__0_OFFSET UNITYSDK_OFFSET(0x83AC680)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS21_0__DOANCHORMIN_B__1_OFFSET UNITYSDK_OFFSET(0x83AC6C0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass21_0_TypeDefinitionIndex = 45936;

	class DOTweenModuleUI___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 _DOAnchorMin_b__0()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS21_0__DOANCHORMIN_B__0_OFFSET))(this);
		}

		::System::Void _DOAnchorMin_b__1(::UnityEngine::Vector2 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS21_0__DOANCHORMIN_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
