#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace UnityEngine { class Rigidbody; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x84FB760)
#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS4_0__DOROTATE_B__0_OFFSET UNITYSDK_OFFSET(0x84FCA70)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics___c__DisplayClass4_0_TypeDefinitionIndex = 46873;

	class DOTweenModulePhysics___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rigidbody* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Quaternion _DORotate_b__0()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS4_0__DOROTATE_B__0_OFFSET))(this);
		}
	};
}
