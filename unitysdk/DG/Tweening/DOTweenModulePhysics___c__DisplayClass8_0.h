#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x84FB000)
#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS8_0__DOLOCALPATH_B__0_OFFSET UNITYSDK_OFFSET(0x84FCE80)
#define DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS8_0__DOLOCALPATH_B__1_OFFSET UNITYSDK_OFFSET(0x84FCED0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics___c__DisplayClass8_0_TypeDefinitionIndex = 46877;

	class DOTweenModulePhysics___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rigidbody* target; // 0x10
		::UnityEngine::Transform* trans; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOLocalPath_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS8_0__DOLOCALPATH_B__0_OFFSET))(this);
		}

		::System::Void _DOLocalPath_b__1(::UnityEngine::Vector3 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS___C__DISPLAYCLASS8_0__DOLOCALPATH_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
