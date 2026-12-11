#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { template <typename T> class TweenCallback_1; }

#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD986200)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS1_0__INT_B__0_OFFSET UNITYSDK_OFFSET(0xD986BB0)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS1_0__INT_B__1_OFFSET UNITYSDK_OFFSET(0xD986BC0)
#define DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS1_0__INT_B__2_OFFSET UNITYSDK_OFFSET(0xD986BD0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOVirtual___c__DisplayClass1_0_TypeDefinitionIndex = 58509;

	class DOVirtual___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::DG::Tweening::TweenCallback_1<::System::Int32>* onVirtualUpdate; // 0x10
		::System::Int32 val; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _Int_b__0()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS1_0__INT_B__0_OFFSET))(this);
		}

		::System::Void _Int_b__1(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS1_0__INT_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Void _Int_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOVIRTUAL___C__DISPLAYCLASS1_0__INT_B__2_OFFSET))(this);
		}
	};
}
