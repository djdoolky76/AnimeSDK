#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Rigidbody; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x84FC7A0)
#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS7_0__DOPATH_B__0_OFFSET UNITYSDK_OFFSET(0x84FCE30)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics___c__DisplayClass7_0_TypeDefinitionIndex = 46876;

	class DOTweenModulePhysics___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rigidbody* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOPath_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS7_0__DOPATH_B__0_OFFSET))(this);
		}
	};
}
