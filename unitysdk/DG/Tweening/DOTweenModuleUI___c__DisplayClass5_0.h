#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI { class Image; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83A7FF0)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS5_0__DOFILLAMOUNT_B__0_OFFSET UNITYSDK_OFFSET(0x83AD830)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS5_0__DOFILLAMOUNT_B__1_OFFSET UNITYSDK_OFFSET(0x83AD850)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass5_0_TypeDefinitionIndex = 45960;

	class DOTweenModuleUI___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::UnityEngine::UI::Image* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Single _DOFillAmount_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS5_0__DOFILLAMOUNT_B__0_OFFSET))(this);
		}

		::System::Void _DOFillAmount_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS5_0__DOFILLAMOUNT_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
