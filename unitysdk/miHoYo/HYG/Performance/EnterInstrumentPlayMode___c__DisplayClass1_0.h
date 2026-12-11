#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_ENTERINSTRUMENTPLAYMODE___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA823FA0)
#define MIHOYO_HYG_PERFORMANCE_ENTERINSTRUMENTPLAYMODE___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA823FB0)
#define MIHOYO_HYG_PERFORMANCE_ENTERINSTRUMENTPLAYMODE___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xA823FE0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int EnterInstrumentPlayMode___c__DisplayClass1_0_TypeDefinitionIndex = 3132;

	class EnterInstrumentPlayMode___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERINSTRUMENTPLAYMODE___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERINSTRUMENTPLAYMODE___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERINSTRUMENTPLAYMODE___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
