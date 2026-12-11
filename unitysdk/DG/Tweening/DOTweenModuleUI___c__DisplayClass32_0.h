#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI { class ScrollRect; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS32_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83A8160)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS32_0__DOVERTICALNORMALIZEDPOS_B__0_OFFSET UNITYSDK_OFFSET(0x83AD050)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS32_0__DOVERTICALNORMALIZEDPOS_B__1_OFFSET UNITYSDK_OFFSET(0x83AD140)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass32_0_TypeDefinitionIndex = 45948;

	class DOTweenModuleUI___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::UnityEngine::UI::ScrollRect* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS32_0__CTOR_OFFSET))(this);
		}

		::System::Single _DOVerticalNormalizedPos_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS32_0__DOVERTICALNORMALIZEDPOS_B__0_OFFSET))(this);
		}

		::System::Void _DOVerticalNormalizedPos_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS32_0__DOVERTICALNORMALIZEDPOS_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
