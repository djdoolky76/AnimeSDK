#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class CoroutineManager; }
namespace miHoYo::HYG::Performance { class Riddles_ShowBlackScreen; }

#define MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x98ADC90)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN___C__DISPLAYCLASS4_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x98ADDE0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN___C__DISPLAYCLASS4_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0x98ADF20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Riddles_ShowBlackScreen___c__DisplayClass4_0_TypeDefinitionIndex = 22014;

	class Riddles_ShowBlackScreen___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::Riddles_ShowBlackScreen* __4__this; // 0x18
		::System::Action* __9__1; // 0x20
		::miHoYo::HYG::CoroutineManager* coro; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN___C__DISPLAYCLASS4_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_SHOWBLACKSCREEN___C__DISPLAYCLASS4_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
