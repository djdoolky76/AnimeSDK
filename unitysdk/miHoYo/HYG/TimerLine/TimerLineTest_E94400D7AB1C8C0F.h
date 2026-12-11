#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_E94400D7AB1C8C0F_E327A60B1479E3A6_OFFSET UNITYSDK_OFFSET(0xB016250)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB016200)
#define MIHOYO_HYG_TIMERLINE_TIMERLINETEST_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB016240)

namespace miHoYo::HYG::TimerLine
{
	inline static constexpr unsigned int TimerLineTest_E94400D7AB1C8C0F_TypeDefinitionIndex = 5908;

	class TimerLineTest_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet_BA4DC40B8DDFE658()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(TimerLineTest_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB9E0, 2);
		}
		static ::miHoYo::HYG::TimerLine::TimerLineTest_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::TimerLine::TimerLineTest_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(TimerLineTest_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB9E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void E327A60B1479E3A6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TIMERLINE_TIMERLINETEST_E94400D7AB1C8C0F_E327A60B1479E3A6_OFFSET))(this);
		}
	};
}
