#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class String; }

#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_DAYHOURSEP_OFFSET UNITYSDK_OFFSET(0x142C6210)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_END_OFFSET UNITYSDK_OFFSET(0x142C6310)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_HOURMINUTESEP_OFFSET UNITYSDK_OFFSET(0x142C6250)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_MINUTESECONDSEP_OFFSET UNITYSDK_OFFSET(0x142C6290)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_SECONDFRACTIONSEP_OFFSET UNITYSDK_OFFSET(0x142C62D0)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_START_OFFSET UNITYSDK_OFFSET(0x142C61D0)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_INITINVARIANT_OFFSET UNITYSDK_OFFSET(0x142C5BB0)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_INIT_OFFSET UNITYSDK_OFFSET(0x142C5DB0)

namespace System::Globalization
{
	inline static constexpr unsigned int TimeSpanFormat_FormatLiterals_TypeDefinitionIndex = 42719;

	struct alignas(8) TimeSpanFormat_FormatLiterals
	{
		::System::String* AppCompatLiteral; // 0x10
		::System::Int32 dd; // 0x18
		::System::Int32 hh; // 0x1C
		::System::Int32 mm; // 0x20
		::System::Int32 ss; // 0x24
		::System::Int32 ff; // 0x28
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::String*>* _literals; // 0x30

		::System::String* get_Start()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_START_OFFSET))(this);
		}

		::System::String* get_DayHourSep()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_DAYHOURSEP_OFFSET))(this);
		}

		::System::String* get_HourMinuteSep()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_HOURMINUTESEP_OFFSET))(this);
		}

		::System::String* get_MinuteSecondSep()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_MINUTESECONDSEP_OFFSET))(this);
		}

		::System::String* get_SecondFractionSep()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_SECONDFRACTIONSEP_OFFSET))(this);
		}

		::System::String* get_End()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_END_OFFSET))(this);
		}

		/*
		static ::System::Globalization::TimeSpanFormat_FormatLiterals InitInvariant(::System::Boolean A78BD744B685DD5D)
		{
			return ((::System::Globalization::TimeSpanFormat_FormatLiterals(*)(::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_INITINVARIANT_OFFSET))(A78BD744B685DD5D);
		}
		*/

		::System::Void Init(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Boolean B755C0D692316A07)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_INIT_OFFSET))(this, FE25F91B8C8E97FF, B755C0D692316A07);
		}
	};
}
