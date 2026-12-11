#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/DayOfWeek.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tool/TimeUtil_TimeDetailedPeriods.h"
#include "unitysdk/miHoYo/HYG/Tool/TimeUtil_TimePeriod.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TOOL_TIMEUTIL_CHANGESERVERUTCTIMETOSERVERLOCALTIME_1_OFFSET UNITYSDK_OFFSET(0x81177B0)
#define MIHOYO_HYG_TOOL_TIMEUTIL_CHANGESERVERUTCTIMETOSERVERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x8117540)
#define MIHOYO_HYG_TOOL_TIMEUTIL_CROSSDAYHOURINDEXTOLOCAL_OFFSET UNITYSDK_OFFSET(0x8117380)
#define MIHOYO_HYG_TOOL_TIMEUTIL_FORMATSECONDSTOISOYMD_OFFSET UNITYSDK_OFFSET(0x8115390)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETDATETIMETODAYSECONDS_OFFSET UNITYSDK_OFFSET(0x8115560)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETDAYOFWEEK_OFFSET UNITYSDK_OFFSET(0x8115B00)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETDAYSBETWEEN_OFFSET UNITYSDK_OFFSET(0x8115650)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETGAMEDAYSTAMP_OFFSET UNITYSDK_OFFSET(0x8115230)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETLOCALTIMESECONDSFROMUTC_OFFSET UNITYSDK_OFFSET(0x8117100)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETREALDAYSTAMP_OFFSET UNITYSDK_OFFSET(0x8117A50)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEDETAILEDPERIODNOW_OFFSET UNITYSDK_OFFSET(0x8116CD0)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEOPTIONS_OFFSET UNITYSDK_OFFSET(0x8117CC0)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEPERIODDETAILEDFROMHOUR_OFFSET UNITYSDK_OFFSET(0x8116A10)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEPERIODFROMHOUR_OFFSET UNITYSDK_OFFSET(0x8117030)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEPERIODNOW_OFFSET UNITYSDK_OFFSET(0x8116E20)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEPERIOD_OFFSET UNITYSDK_OFFSET(0x8117B10)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETUNIXTIMESECONDSFROMUTCTIME_OFFSET UNITYSDK_OFFSET(0x81150D0)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETUTCDATETIMEFROMUNIXTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x8115C10)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETUTCGAMEDAYSTAMP_OFFSET UNITYSDK_OFFSET(0x8116090)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GETUTCGAMEDAYSTARTTIME_OFFSET UNITYSDK_OFFSET(0x8115E90)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_ISSERVERTIMESYNCED_OFFSET UNITYSDK_OFFSET(0x8117270)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_ISTODAYFIRSTLOGIN_OFFSET UNITYSDK_OFFSET(0x81172F0)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_LASTLOGOUTTIME_OFFSET UNITYSDK_OFFSET(0x8118370)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERLOCALTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x8116670)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x8116CC0)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERNONERTTTIME_OFFSET UNITYSDK_OFFSET(0x8116850)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVEROFFSETTIMEMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x8117750)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERUTCTIMEMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x8116CB0)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERUTCTIMESECONDSDOUBLE_OFFSET UNITYSDK_OFFSET(0x8117780)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERUTCTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x8115220)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERUTCTIMETODAYSECONDS_OFFSET UNITYSDK_OFFSET(0x8115D60)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERUTCTIME_OFFSET UNITYSDK_OFFSET(0x8116E10)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_STARTCONSTTIME_OFFSET UNITYSDK_OFFSET(0x8115360)
#define MIHOYO_HYG_TOOL_TIMEUTIL_GET_TODAYFIRSTLOGINTIME_OFFSET UNITYSDK_OFFSET(0x8115040)
#define MIHOYO_HYG_TOOL_TIMEUTIL_ISAFTERNOONTIME_OFFSET UNITYSDK_OFFSET(0x8115DC0)
#define MIHOYO_HYG_TOOL_TIMEUTIL_ISDARKTIME_OFFSET UNITYSDK_OFFSET(0x81165B0)
#define MIHOYO_HYG_TOOL_TIMEUTIL_ISDAYTIME_OFFSET UNITYSDK_OFFSET(0x8116970)
#define MIHOYO_HYG_TOOL_TIMEUTIL_LOCALTOCROSSDAYHOURINDEX_OFFSET UNITYSDK_OFFSET(0x8116680)
#define MIHOYO_HYG_TOOL_TIMEUTIL_NORMALIZEHOUR24_OFFSET UNITYSDK_OFFSET(0x81163E0)
#define MIHOYO_HYG_TOOL_TIMEUTIL_SET_SERVEROFFSETTIMEMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x8117710)
#define MIHOYO_HYG_TOOL_TIMEUTIL_SPLITTIME_OFFSET UNITYSDK_OFFSET(0x81164B0)
#define MIHOYO_HYG_TOOL_TIMEUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x8116910)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TimeUtil_TypeDefinitionIndex = 27710;

	class TimeUtil : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*>** StaticGet__timeSelections()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(TimeUtil_TypeDefinitionIndex)->GetStaticField(0x6CD0, 2);
		}
		static ::System::DateTime* StaticGet__startConstTime()
		{
			return (::System::DateTime*)Il2CppClass::FromTypeDefinitionIndex(TimeUtil_TypeDefinitionIndex)->GetStaticField(0x5EF0, 1);
		}
		static ::System::Double* StaticGet__serverOffsetTimeMilliseconds()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(TimeUtil_TypeDefinitionIndex)->GetStaticField(0x5EF8, 1);
		}
		static ::System::UInt64* StaticGet_daySeconds()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(TimeUtil_TypeDefinitionIndex)->GetStaticField(0x5F00, 1);
		}
		// static const ::System::Int32 SecondsPerDay = 0x15180; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL__CCTOR_OFFSET))();
		}

		static ::System::UInt64 get_TodayFirstLoginTime()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_TODAYFIRSTLOGINTIME_OFFSET))();
		}

		static ::System::UInt64 GetUnixTimeSecondsFromUtcTime(::System::DateTime E593720934ACDA9A)
		{
			return ((::System::UInt64(*)(::System::DateTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETUNIXTIMESECONDSFROMUTCTIME_OFFSET))(E593720934ACDA9A);
		}

		static ::System::UInt64 get_ServerUtcTimeSeconds()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERUTCTIMESECONDS_OFFSET))();
		}

		static ::System::UInt64 GetGameDayStamp(::System::UInt64 FF14BDF9AB0F437D)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETGAMEDAYSTAMP_OFFSET))(FF14BDF9AB0F437D);
		}

		static ::System::DateTime get_StartConstTime()
		{
			return ((::System::DateTime(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_STARTCONSTTIME_OFFSET))();
		}

		static ::System::String* FormatSecondsToISOYMD(::System::UInt64 B0907B37FF016B21)
		{
			return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_FORMATSECONDSTOISOYMD_OFFSET))(B0907B37FF016B21);
		}

		static ::System::Double GetDateTimeTodaySeconds(::System::DateTime FDA3A96A536AE880)
		{
			return ((::System::Double(*)(::System::DateTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETDATETIMETODAYSECONDS_OFFSET))(FDA3A96A536AE880);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* GetDaysBetween(::System::String* EBFB3121DA530C49, ::System::String* E66D84D67A533A1F)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETDAYSBETWEEN_OFFSET))(EBFB3121DA530C49, E66D84D67A533A1F);
		}

		static ::System::DayOfWeek GetDayOfWeek(::System::UInt64 FB014065E55472C3)
		{
			return ((::System::DayOfWeek(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETDAYOFWEEK_OFFSET))(FB014065E55472C3);
		}

		static ::System::Single get_ServerUtcTimeTodaySeconds()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERUTCTIMETODAYSECONDS_OFFSET))();
		}

		static ::System::Boolean IsAfternoonTime(::System::Single E593720934ACDA9A)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_ISAFTERNOONTIME_OFFSET))(E593720934ACDA9A);
		}

		static ::System::UInt64 GetUtcGameDayStartTime(::System::UInt64 B9CA5771A5377E41)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETUTCGAMEDAYSTARTTIME_OFFSET))(B9CA5771A5377E41);
		}

		static ::System::Single NormalizeHour24(::System::Single E0A77893C84556B3)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_NORMALIZEHOUR24_OFFSET))(E0A77893C84556B3);
		}

		static ::System::Void SplitTime(::System::UInt32 FE0993540617BE66, ::System::UInt32& A9F7604FD12BE911, ::System::UInt32& BE07DDE78696B027, ::System::UInt32& F26414C46C419C55)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_SPLITTIME_OFFSET))(FE0993540617BE66, A9F7604FD12BE911, BE07DDE78696B027, F26414C46C419C55);
		}

		static ::System::Boolean IsDarkTime(::System::Single E593720934ACDA9A)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_ISDARKTIME_OFFSET))(E593720934ACDA9A);
		}

		static ::System::UInt64 get_ServerLocalTimeSeconds()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERLOCALTIMESECONDS_OFFSET))();
		}

		static ::System::DateTime GetUtcDateTimeFromUnixTimeSeconds(::System::Int64 B0907B37FF016B21)
		{
			return ((::System::DateTime(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETUTCDATETIMEFROMUNIXTIMESECONDS_OFFSET))(B0907B37FF016B21);
		}

		static ::System::Int32 LocalToCrossDayHourIndex(::System::Single E0A77893C84556B3)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_LOCALTOCROSSDAYHOURINDEX_OFFSET))(E0A77893C84556B3);
		}

		static ::System::Double get_ServerNoneRttTime()
		{
			return ((::System::Double(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERNONERTTTIME_OFFSET))();
		}

		static ::System::Boolean IsDayTime(::System::Int32 E593720934ACDA9A)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_ISDAYTIME_OFFSET))(E593720934ACDA9A);
		}

		static ::miHoYo::HYG::Tool::TimeUtil_TimeDetailedPeriods GetTimePeriodDetailedFromHour(::System::Single E0A77893C84556B3)
		{
			return ((::miHoYo::HYG::Tool::TimeUtil_TimeDetailedPeriods(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEPERIODDETAILEDFROMHOUR_OFFSET))(E0A77893C84556B3);
		}

		static ::System::UInt64 get_ServerUtcTimeMilliseconds()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERUTCTIMEMILLISECONDS_OFFSET))();
		}

		static ::System::DateTime get_ServerLocalTime()
		{
			return ((::System::DateTime(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERLOCALTIME_OFFSET))();
		}

		static ::miHoYo::HYG::Tool::TimeUtil_TimeDetailedPeriods GetTimeDetailedPeriodNow()
		{
			return ((::miHoYo::HYG::Tool::TimeUtil_TimeDetailedPeriods(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEDETAILEDPERIODNOW_OFFSET))();
		}

		static ::System::DateTime get_ServerUtcTime()
		{
			return ((::System::DateTime(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERUTCTIME_OFFSET))();
		}

		static ::miHoYo::HYG::Tool::TimeUtil_TimePeriod GetTimePeriodNow()
		{
			return ((::miHoYo::HYG::Tool::TimeUtil_TimePeriod(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEPERIODNOW_OFFSET))();
		}

		static ::System::UInt64 GetLocalTimeSecondsFromUtc(::System::UInt64 B9CA5771A5377E41)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETLOCALTIMESECONDSFROMUTC_OFFSET))(B9CA5771A5377E41);
		}

		static ::System::Boolean get_IsServerTimeSynced()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_ISSERVERTIMESYNCED_OFFSET))();
		}

		static ::System::Boolean get_IsTodayFirstLogin()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_ISTODAYFIRSTLOGIN_OFFSET))();
		}

		static ::System::Single CrossDayHourIndexToLocal(::System::Int32 E8810A8474743A8C)
		{
			return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_CROSSDAYHOURINDEXTOLOCAL_OFFSET))(E8810A8474743A8C);
		}

		static ::miHoYo::HYG::Tool::TimeUtil_TimePeriod GetTimePeriodFromHour(::System::Single E0A77893C84556B3)
		{
			return ((::miHoYo::HYG::Tool::TimeUtil_TimePeriod(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEPERIODFROMHOUR_OFFSET))(E0A77893C84556B3);
		}

		static ::System::DateTime ChangeServerUtcTimeToServerLocalTime(::System::DateTime EB318F44D36F321F)
		{
			return ((::System::DateTime(*)(::System::DateTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_CHANGESERVERUTCTIMETOSERVERLOCALTIME_OFFSET))(EB318F44D36F321F);
		}

		static ::System::Void set_ServerOffsetTimeMilliseconds(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_SET_SERVEROFFSETTIMEMILLISECONDS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Double get_ServerOffsetTimeMilliseconds()
		{
			return ((::System::Double(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVEROFFSETTIMEMILLISECONDS_OFFSET))();
		}

		static ::System::Double get_ServerUtcTimeSecondsDouble()
		{
			return ((::System::Double(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_SERVERUTCTIMESECONDSDOUBLE_OFFSET))();
		}

		static ::System::DateTime ChangeServerUtcTimeToServerLocalTime_1(::System::UInt64 B9CA5771A5377E41)
		{
			return ((::System::DateTime(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_CHANGESERVERUTCTIMETOSERVERLOCALTIME_1_OFFSET))(B9CA5771A5377E41);
		}

		static ::System::UInt64 GetRealDayStamp(::System::UInt64 FF14BDF9AB0F437D)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETREALDAYSTAMP_OFFSET))(FF14BDF9AB0F437D);
		}

		static ::miHoYo::HYG::Tool::TimeUtil_TimePeriod GetTimePeriod(::System::DateTime A9B4E70B5842A142)
		{
			return ((::miHoYo::HYG::Tool::TimeUtil_TimePeriod(*)(::System::DateTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEPERIOD_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* GetTimeOptions(::System::Int32 E31D7B77C2E4D63C)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETTIMEOPTIONS_OFFSET))(E31D7B77C2E4D63C);
		}

		static ::System::UInt64 GetUtcGameDayStamp(::System::UInt64 B9CA5771A5377E41)
		{
			return ((::System::UInt64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GETUTCGAMEDAYSTAMP_OFFSET))(B9CA5771A5377E41);
		}

		static ::System::UInt64 get_LastLogoutTime()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TIMEUTIL_GET_LASTLOGOUTTIME_OFFSET))();
		}
	};
}
