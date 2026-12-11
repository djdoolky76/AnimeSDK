#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8650B00)
#define MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT___C__DISPLAYCLASS4_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x8650DD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SetActorPosAndLerpRot___c__DisplayClass4_0_TypeDefinitionIndex = 299;

	class SetActorPosAndLerpRot___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETACTORPOSANDLERPROT___C__DISPLAYCLASS4_0__INVOKE_B__0_OFFSET))(this);
		}
	};
}
