#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::UI { class Outline; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83A88D0)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS10_0__DOCOLOR_B__0_OFFSET UNITYSDK_OFFSET(0x83ABF50)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS10_0__DOCOLOR_B__1_OFFSET UNITYSDK_OFFSET(0x83ABF80)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass10_0_TypeDefinitionIndex = 45924;

	class DOTweenModuleUI___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::UnityEngine::UI::Outline* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color _DOColor_b__0()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS10_0__DOCOLOR_B__0_OFFSET))(this);
		}

		::System::Void _DOColor_b__1(::UnityEngine::Color EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS10_0__DOCOLOR_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
