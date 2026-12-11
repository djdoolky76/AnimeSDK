#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class RectTransform; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS26_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83A8E40)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS26_0__DOPUNCHANCHORPOS_B__0_OFFSET UNITYSDK_OFFSET(0x83AC8B0)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS26_0__DOPUNCHANCHORPOS_B__1_OFFSET UNITYSDK_OFFSET(0x83AC900)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass26_0_TypeDefinitionIndex = 45941;

	class DOTweenModuleUI___c__DisplayClass26_0 : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS26_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOPunchAnchorPos_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS26_0__DOPUNCHANCHORPOS_B__0_OFFSET))(this);
		}

		::System::Void _DOPunchAnchorPos_b__1(::UnityEngine::Vector3 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS26_0__DOPUNCHANCHORPOS_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
