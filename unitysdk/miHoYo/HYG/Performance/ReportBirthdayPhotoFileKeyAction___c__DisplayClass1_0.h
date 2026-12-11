#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class BirthdayModule; }

#define MIHOYO_HYG_PERFORMANCE_REPORTBIRTHDAYPHOTOFILEKEYACTION___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA9A1390)
#define MIHOYO_HYG_PERFORMANCE_REPORTBIRTHDAYPHOTOFILEKEYACTION___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA9A1420)
#define MIHOYO_HYG_PERFORMANCE_REPORTBIRTHDAYPHOTOFILEKEYACTION___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xA9A1510)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ReportBirthdayPhotoFileKeyAction___c__DisplayClass1_0_TypeDefinitionIndex = 401;

	class ReportBirthdayPhotoFileKeyAction___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::BirthdayModule* module; // 0x18
		::System::Action_1<::System::Int32>* __9__1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REPORTBIRTHDAYPHOTOFILEKEYACTION___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Boolean F97DAC604283E2A0, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REPORTBIRTHDAYPHOTOFILEKEYACTION___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, F97DAC604283E2A0, E072C1C6AEFA83C0);
		}

		::System::Void _Invoke_b__1(::System::Int32 EFF6FE5826549D43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REPORTBIRTHDAYPHOTOFILEKEYACTION___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET))(this, EFF6FE5826549D43);
		}
	};
}
