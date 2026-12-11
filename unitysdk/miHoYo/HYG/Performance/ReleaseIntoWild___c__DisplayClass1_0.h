#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_RELEASEINTOWILD___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD343AB0)
#define MIHOYO_HYG_PERFORMANCE_RELEASEINTOWILD___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xD343AC0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ReleaseIntoWild___c__DisplayClass1_0_TypeDefinitionIndex = 18142;

	class ReleaseIntoWild___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RELEASEINTOWILD___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RELEASEINTOWILD___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
