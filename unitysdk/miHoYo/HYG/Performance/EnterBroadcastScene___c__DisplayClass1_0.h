#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class EnterBroadcastScene; }

#define MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB48EC40)
#define MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB48EE10)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int EnterBroadcastScene___c__DisplayClass1_0_TypeDefinitionIndex = 7532;

	class EnterBroadcastScene___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::EnterBroadcastScene* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBROADCASTSCENE___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
