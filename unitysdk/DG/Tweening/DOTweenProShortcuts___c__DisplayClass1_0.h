#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define DG_TWEENING_DOTWEENPROSHORTCUTS___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x82FEA80)
#define DG_TWEENING_DOTWEENPROSHORTCUTS___C__DISPLAYCLASS1_0__DOSPIRAL_B__0_OFFSET UNITYSDK_OFFSET(0x82FEDB0)
#define DG_TWEENING_DOTWEENPROSHORTCUTS___C__DISPLAYCLASS1_0__DOSPIRAL_B__1_OFFSET UNITYSDK_OFFSET(0x82FEE00)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenProShortcuts___c__DisplayClass1_0_TypeDefinitionIndex = 45647;

	class DOTweenProShortcuts___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPROSHORTCUTS___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOSpiral_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPROSHORTCUTS___C__DISPLAYCLASS1_0__DOSPIRAL_B__0_OFFSET))(this);
		}

		::System::Void _DOSpiral_b__1(::UnityEngine::Vector3 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPROSHORTCUTS___C__DISPLAYCLASS1_0__DOSPIRAL_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
