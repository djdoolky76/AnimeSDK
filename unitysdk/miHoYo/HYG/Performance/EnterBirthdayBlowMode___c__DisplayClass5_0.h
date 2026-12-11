#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD0CBB50)
#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE___C__DISPLAYCLASS5_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xD0CC530)
#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE___C__DISPLAYCLASS5_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xD0CC560)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int EnterBirthdayBlowMode___c__DisplayClass5_0_TypeDefinitionIndex = 17218;

	class EnterBirthdayBlowMode___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE___C__DISPLAYCLASS5_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE___C__DISPLAYCLASS5_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
