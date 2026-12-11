#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI { class Slider; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS33_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83A7CA0)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS33_0__DOVALUE_B__0_OFFSET UNITYSDK_OFFSET(0x83AD180)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS33_0__DOVALUE_B__1_OFFSET UNITYSDK_OFFSET(0x83AD1B0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass33_0_TypeDefinitionIndex = 45949;

	class DOTweenModuleUI___c__DisplayClass33_0 : public ::System::Object
	{
	public:
		::UnityEngine::UI::Slider* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS33_0__CTOR_OFFSET))(this);
		}

		::System::Single _DOValue_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS33_0__DOVALUE_B__0_OFFSET))(this);
		}

		::System::Void _DOValue_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS33_0__DOVALUE_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
