#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Rigidbody2D; }
namespace UnityEngine { class Transform; }

#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8560240)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS8_0__DOLOCALPATH_B__0_OFFSET UNITYSDK_OFFSET(0x8561710)
#define DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS8_0__DOLOCALPATH_B__1_OFFSET UNITYSDK_OFFSET(0x8561760)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModulePhysics2D___c__DisplayClass8_0_TypeDefinitionIndex = 47193;

	class DOTweenModulePhysics2D___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* trans; // 0x10
		::UnityEngine::Rigidbody2D* target; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _DOLocalPath_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS8_0__DOLOCALPATH_B__0_OFFSET))(this);
		}

		::System::Void _DOLocalPath_b__1(::UnityEngine::Vector3 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEPHYSICS2D___C__DISPLAYCLASS8_0__DOLOCALPATH_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
