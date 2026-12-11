#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0x98A26C0)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS9_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0x98A2FF0)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS9_0__INVOKE_B__2_OFFSET UNITYSDK_OFFSET(0x98A3030)
#define MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS9_0__INVOKE_G__TRYFINISH_0_OFFSET UNITYSDK_OFFSET(0x98A2FB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int AlignActorsDistance___c__DisplayClass9_0_TypeDefinitionIndex = 21986;

	class AlignActorsDistance___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::System::Boolean aDone; // 0x18
		::System::Boolean bDone; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_g__TryFinish_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS9_0__INVOKE_G__TRYFINISH_0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS9_0__INVOKE_B__1_OFFSET))(this);
		}

		::System::Void _Invoke_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ALIGNACTORSDISTANCE___C__DISPLAYCLASS9_0__INVOKE_B__2_OFFSET))(this);
		}
	};
}
