#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/DateTimeOffset.h"

class FB13780002ADDCA1;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LOGICTIME_ENSUREINIT_OFFSET UNITYSDK_OFFSET(0x62523E0)
#define MIHOYO_HYG_LOGICTIME_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x6252250)
#define MIHOYO_HYG_LOGICTIME_GET_ISFROMSERVER_OFFSET UNITYSDK_OFFSET(0x6252790)
#define MIHOYO_HYG_LOGICTIME_GET_ISTIMESYNCED_OFFSET UNITYSDK_OFFSET(0x62525D0)
#define MIHOYO_HYG_LOGICTIME_GET_LOCALTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x6252C40)
#define MIHOYO_HYG_LOGICTIME_GET_LOCALTIME_OFFSET UNITYSDK_OFFSET(0x6252CF0)
#define MIHOYO_HYG_LOGICTIME_GET_LOGINTIME_OFFSET UNITYSDK_OFFSET(0x62521D0)
#define MIHOYO_HYG_LOGICTIME_GET_TIMENONNTP_OFFSET UNITYSDK_OFFSET(0x6252DA0)
#define MIHOYO_HYG_LOGICTIME_GET_TIMEOFDAY_OFFSET UNITYSDK_OFFSET(0x62528C0)
#define MIHOYO_HYG_LOGICTIME_GET_TIMEZONEOFFSET_OFFSET UNITYSDK_OFFSET(0x6252A90)
#define MIHOYO_HYG_LOGICTIME_GET_TIME_OFFSET UNITYSDK_OFFSET(0x6252700)
#define MIHOYO_HYG_LOGICTIME_GET_UTCTIMEMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x6252810)
#define MIHOYO_HYG_LOGICTIME_GET_UTCTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x6252650)
#define MIHOYO_HYG_LOGICTIME_GET_UTCTIME_OFFSET UNITYSDK_OFFSET(0x62522D0)
#define MIHOYO_HYG_LOGICTIME_REMOVEPROVIDER_OFFSET UNITYSDK_OFFSET(0x6252940)
#define MIHOYO_HYG_LOGICTIME_TRYPEEK_OFFSET UNITYSDK_OFFSET(0x6252B40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LogicTime_TypeDefinitionIndex = 26172;

	class LogicTime : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::FB13780002ADDCA1*>** StaticGet__providers()
		{
			return (::System::Collections::Generic::List_1<::FB13780002ADDCA1*>**)Il2CppClass::FromTypeDefinitionIndex(LogicTime_TypeDefinitionIndex)->GetStaticField(0x73E8, 2);
		}
		static ::FB13780002ADDCA1** StaticGet__provider()
		{
			return (::FB13780002ADDCA1**)Il2CppClass::FromTypeDefinitionIndex(LogicTime_TypeDefinitionIndex)->GetStaticField(0x73F0, 2);
		}
		static ::System::TimeSpan* StaticGet_CrossDayTimeSpan()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(LogicTime_TypeDefinitionIndex)->GetStaticField(0x6270, 1);
		}

		static ::System::UInt64 get_LoginTime()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_LOGINTIME_OFFSET))();
		}

		static ::System::String* get_Identity()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_IDENTITY_OFFSET))();
		}

		static ::System::DateTime get_UtcTime()
		{
			return ((::System::DateTime(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_UTCTIME_OFFSET))();
		}

		static ::System::Void EnsureInit(::System::Boolean EADFBBD1113D6210)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_ENSUREINIT_OFFSET))(EADFBBD1113D6210);
		}

		static ::System::Boolean get_IsTimeSynced()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_ISTIMESYNCED_OFFSET))();
		}

		static ::System::UInt64 get_UtcTimeSeconds()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_UTCTIMESECONDS_OFFSET))();
		}

		static ::System::Boolean get_IsFromServer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_ISFROMSERVER_OFFSET))();
		}

		static ::System::UInt64 get_UtcTimeMilliseconds()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_UTCTIMEMILLISECONDS_OFFSET))();
		}

		static ::System::DateTimeOffset get_Time()
		{
			return ((::System::DateTimeOffset(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_TIME_OFFSET))();
		}

		static ::System::Single get_TimeOfDay()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_TIMEOFDAY_OFFSET))();
		}

		static ::System::Boolean RemoveProvider(::FB13780002ADDCA1* B6C1F58957DAAAF5)
		{
			return ((::System::Boolean(*)(::FB13780002ADDCA1*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_REMOVEPROVIDER_OFFSET))(B6C1F58957DAAAF5);
		}

		static ::System::TimeSpan get_TimeZoneOffset()
		{
			return ((::System::TimeSpan(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_TIMEZONEOFFSET_OFFSET))();
		}

		static ::System::Boolean TryPeek(::FB13780002ADDCA1*& B6C1F58957DAAAF5)
		{
			return ((::System::Boolean(*)(::FB13780002ADDCA1*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_TRYPEEK_OFFSET))(B6C1F58957DAAAF5);
		}

		static ::System::UInt64 get_LocalTimeSeconds()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_LOCALTIMESECONDS_OFFSET))();
		}

		static ::System::DateTimeOffset get_TimeNonNtp()
		{
			return ((::System::DateTimeOffset(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_TIMENONNTP_OFFSET))();
		}

		static ::System::DateTime get_LocalTime()
		{
			return ((::System::DateTime(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOGICTIME_GET_LOCALTIME_OFFSET))();
		}
	};
}
