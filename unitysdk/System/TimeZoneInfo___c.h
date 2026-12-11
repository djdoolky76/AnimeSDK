#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class TimeZoneInfo; }
namespace System { template <typename T> class Comparison_1; }

#define SYSTEM_TIMEZONEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1428AB00)
#define SYSTEM_TIMEZONEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1428AB20)
#define SYSTEM_TIMEZONEINFO___C__GETSYSTEMTIMEZONESWINRTFALLBACK_B__49_0_OFFSET UNITYSDK_OFFSET(0x1428AB30)
#define SYSTEM_TIMEZONEINFO___C__GETSYSTEMTIMEZONES_B__110_0_OFFSET UNITYSDK_OFFSET(0x1428AC20)
#define SYSTEM_TIMEZONEINFO___C___CCTOR_B__157_0_OFFSET UNITYSDK_OFFSET(0x1428ACD0)

namespace System
{
	inline static constexpr unsigned int TimeZoneInfo___c_TypeDefinitionIndex = 42582;

	class TimeZoneInfo___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::TimeZoneInfo*>** StaticGet___9__110_0()
		{
			return (::System::Comparison_1<::System::TimeZoneInfo*>**)Il2CppClass::FromTypeDefinitionIndex(TimeZoneInfo___c_TypeDefinitionIndex)->GetStaticField(0x2C9D0, 2);
		}
		static ::System::Comparison_1<::System::TimeZoneInfo*>** StaticGet___9__49_0()
		{
			return (::System::Comparison_1<::System::TimeZoneInfo*>**)Il2CppClass::FromTypeDefinitionIndex(TimeZoneInfo___c_TypeDefinitionIndex)->GetStaticField(0x2C9D8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TimeZoneInfo___c_TypeDefinitionIndex)->GetStaticField(0x2C9E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetSystemTimeZonesWinRTFallback_b__49_0(::System::TimeZoneInfo* EFF1A49B2A0B062F, ::System::TimeZoneInfo* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::TimeZoneInfo*, ::System::TimeZoneInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO___C__GETSYSTEMTIMEZONESWINRTFALLBACK_B__49_0_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 _GetSystemTimeZones_b__110_0(::System::TimeZoneInfo* EFF1A49B2A0B062F, ::System::TimeZoneInfo* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::TimeZoneInfo*, ::System::TimeZoneInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO___C__GETSYSTEMTIMEZONES_B__110_0_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Boolean __cctor_b__157_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO___C___CCTOR_B__157_0_OFFSET))(this);
		}
	};
}
