#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_COMPLETENPCHANGOUTGAME___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB6DB260)
#define MIHOYO_HYG_PERFORMANCE_COMPLETENPCHANGOUTGAME___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB6DB2F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CompleteNpcHangoutGame___c__DisplayClass0_0_TypeDefinitionIndex = 8406;

	class CompleteNpcHangoutGame___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMPLETENPCHANGOUTGAME___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMPLETENPCHANGOUTGAME___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
