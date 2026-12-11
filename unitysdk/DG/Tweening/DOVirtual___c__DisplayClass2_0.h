#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening { template <typename T> class TweenCallback_1; }

#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD985E80)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS2_0__VECTOR2_B__0_OFFSET UNITYSDK_OFFSET(0xD986C00)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS2_0__VECTOR2_B__1_OFFSET UNITYSDK_OFFSET(0xD986C10)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS2_0__VECTOR2_B__2_OFFSET UNITYSDK_OFFSET(0xD986C20)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOVirtual___c__DisplayClass2_0_TypeDefinitionIndex = 58510;

	class DOVirtual___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::DG::Tweening::TweenCallback_1<::UnityEngine::Vector2>* onVirtualUpdate; // 0x10
		::UnityEngine::Vector2 val; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 _Vector2_b__0()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS2_0__VECTOR2_B__0_OFFSET))(this);
		}

		::System::Void _Vector2_b__1(::UnityEngine::Vector2 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS2_0__VECTOR2_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void _Vector2_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS2_0__VECTOR2_B__2_OFFSET))(this);
		}
	};
}
