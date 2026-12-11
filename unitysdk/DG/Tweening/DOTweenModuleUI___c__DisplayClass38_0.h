#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::UI { class Graphic; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS38_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83AB7B0)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS38_0__DOBLENDABLECOLOR_B__0_OFFSET UNITYSDK_OFFSET(0x83AD3E0)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS38_0__DOBLENDABLECOLOR_B__1_OFFSET UNITYSDK_OFFSET(0x83AD3F0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass38_0_TypeDefinitionIndex = 45954;

	class DOTweenModuleUI___c__DisplayClass38_0 : public ::System::Object
	{
	public:
		::UnityEngine::UI::Graphic* target; // 0x10
		::UnityEngine::Color to; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS38_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color _DOBlendableColor_b__0()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS38_0__DOBLENDABLECOLOR_B__0_OFFSET))(this);
		}

		::System::Void _DOBlendableColor_b__1(::UnityEngine::Color EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS38_0__DOBLENDABLECOLOR_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
