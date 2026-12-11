#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { template <typename T> class TweenCallback_1; }

#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD986670)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS3_0__VECTOR3_B__0_OFFSET UNITYSDK_OFFSET(0xD986C50)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS3_0__VECTOR3_B__1_OFFSET UNITYSDK_OFFSET(0xD986C70)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS3_0__VECTOR3_B__2_OFFSET UNITYSDK_OFFSET(0xD986C80)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOVirtual___c__DisplayClass3_0_TypeDefinitionIndex = 58511;

	class DOVirtual___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::DG::Tweening::TweenCallback_1<::UnityEngine::Vector3>* onVirtualUpdate; // 0x10
		::UnityEngine::Vector3 val; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _Vector3_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS3_0__VECTOR3_B__0_OFFSET))(this);
		}

		::System::Void _Vector3_b__1(::UnityEngine::Vector3 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS3_0__VECTOR3_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void _Vector3_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS3_0__VECTOR3_B__2_OFFSET))(this);
		}
	};
}
