#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Rigidbody; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0x84FBB00)
#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS0_0__DOMOVE_B__0_OFFSET UNITYSDK_OFFSET(0x84FC7B0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics___c__DisplayClass0_0_TypeDefinitionIndex = 46868;

	class DOTweenModulePhysics___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rigidbody* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOMove_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS0_0__DOMOVE_B__0_OFFSET))(this);
		}
	};
}
