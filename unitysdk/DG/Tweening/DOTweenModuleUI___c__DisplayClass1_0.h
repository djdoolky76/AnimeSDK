#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::UI { class Graphic; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83AA670)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS1_0__DOCOLOR_B__0_OFFSET UNITYSDK_OFFSET(0x83AC5A0)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS1_0__DOCOLOR_B__1_OFFSET UNITYSDK_OFFSET(0x83AC5D0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass1_0_TypeDefinitionIndex = 45934;

	class DOTweenModuleUI___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::UnityEngine::UI::Graphic* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color _DOColor_b__0()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS1_0__DOCOLOR_B__0_OFFSET))(this);
		}

		::System::Void _DOColor_b__1(::UnityEngine::Color EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS1_0__DOCOLOR_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
