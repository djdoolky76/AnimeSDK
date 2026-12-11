#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class RectTransform; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS18_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83A8770)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS18_0__DOANCHORPOS3DY_B__0_OFFSET UNITYSDK_OFFSET(0x83AC3A0)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS18_0__DOANCHORPOS3DY_B__1_OFFSET UNITYSDK_OFFSET(0x83AC420)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass18_0_TypeDefinitionIndex = 45932;

	class DOTweenModuleUI___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS18_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOAnchorPos3DY_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS18_0__DOANCHORPOS3DY_B__0_OFFSET))(this);
		}

		::System::Void _DOAnchorPos3DY_b__1(::UnityEngine::Vector3 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS18_0__DOANCHORPOS3DY_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
