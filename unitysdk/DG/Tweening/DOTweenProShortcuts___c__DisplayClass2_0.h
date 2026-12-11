#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Rigidbody; }

#define DG_TWEENING_DOTWEENPROSHORTCUTS___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x82FEDA0)
#define DG_TWEENING_DOTWEENPROSHORTCUTS___C__DISPLAYCLASS2_0__DOSPIRAL_B__0_OFFSET UNITYSDK_OFFSET(0x82FEE40)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenProShortcuts___c__DisplayClass2_0_TypeDefinitionIndex = 45648;

	class DOTweenProShortcuts___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rigidbody* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPROSHORTCUTS___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOSpiral_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENPROSHORTCUTS___C__DISPLAYCLASS2_0__DOSPIRAL_B__0_OFFSET))(this);
		}
	};
}
