#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { template <typename T> class TweenCallback_1; }

#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD985CE0)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS0_0__FLOAT_B__0_OFFSET UNITYSDK_OFFSET(0xD986B60)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS0_0__FLOAT_B__1_OFFSET UNITYSDK_OFFSET(0xD986B70)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS0_0__FLOAT_B__2_OFFSET UNITYSDK_OFFSET(0xD986B80)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOVirtual___c__DisplayClass0_0_TypeDefinitionIndex = 58508;

	class DOVirtual___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::DG::Tweening::TweenCallback_1<::System::Single>* onVirtualUpdate; // 0x10
		::System::Single val; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Single _Float_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS0_0__FLOAT_B__0_OFFSET))(this);
		}

		::System::Void _Float_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS0_0__FLOAT_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void _Float_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS0_0__FLOAT_B__2_OFFSET))(this);
		}
	};
}
