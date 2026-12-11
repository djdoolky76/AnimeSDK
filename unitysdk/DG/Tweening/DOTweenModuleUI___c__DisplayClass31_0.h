#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI { class ScrollRect; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83AB200)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS31_0__DOHORIZONTALNORMALIZEDPOS_B__0_OFFSET UNITYSDK_OFFSET(0x83AD000)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS31_0__DOHORIZONTALNORMALIZEDPOS_B__1_OFFSET UNITYSDK_OFFSET(0x83AD020)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass31_0_TypeDefinitionIndex = 45947;

	class DOTweenModuleUI___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::UnityEngine::UI::ScrollRect* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::System::Single _DOHorizontalNormalizedPos_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS31_0__DOHORIZONTALNORMALIZEDPOS_B__0_OFFSET))(this);
		}

		::System::Void _DOHorizontalNormalizedPos_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS31_0__DOHORIZONTALNORMALIZEDPOS_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
