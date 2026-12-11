#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace DG::Tweening { template <typename T> class TweenCallback_1; }

#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS4_0__COLOR_B__0_OFFSET UNITYSDK_OFFSET(0xD986CC0)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS4_0__COLOR_B__1_OFFSET UNITYSDK_OFFSET(0xD986CD0)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS4_0__COLOR_B__2_OFFSET UNITYSDK_OFFSET(0xD986CE0)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD986830)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOVirtual___c__DisplayClass4_0_TypeDefinitionIndex = 58512;

	class DOVirtual___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::DG::Tweening::TweenCallback_1<::UnityEngine::Color>* onVirtualUpdate; // 0x10
		::UnityEngine::Color val; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color _Color_b__0()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS4_0__COLOR_B__0_OFFSET))(this);
		}

		::System::Void _Color_b__1(::UnityEngine::Color EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS4_0__COLOR_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void _Color_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS4_0__COLOR_B__2_OFFSET))(this);
		}
	};
}
