#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/CalendarId.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Globalization/CultureData_NumberFormatEntryManaged.h"

namespace System { class String; }
namespace System::Globalization { class CalendarData; }
namespace System::Globalization { class NumberFormatInfo; }

#define SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVERANAMES_OFFSET UNITYSDK_OFFSET(0x1414ED20)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDDAYNAMES_OFFSET UNITYSDK_OFFSET(0x14156A40)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDENGLISHERANAMES_OFFSET UNITYSDK_OFFSET(0x1414F860)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDGENITIVEMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x141556E0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1414FA00)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_CREATE_GROUP_SIZES_ARRAY_OFFSET UNITYSDK_OFFSET(0x1418DB90)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_DATESEPARATOR_OFFSET UNITYSDK_OFFSET(0x1414FAB0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_DAYNAMES_OFFSET UNITYSDK_OFFSET(0x1414F8E0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_ERANAMES_OFFSET UNITYSDK_OFFSET(0x1414F540)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_FILL_CULTURE_DATA_OFFSET UNITYSDK_OFFSET(0x1418E650)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_FILL_NUMBER_DATA_OFFSET UNITYSDK_OFFSET(0x1418DB80)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GENITIVEMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x14155700)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETCALENDARIDS_OFFSET UNITYSDK_OFFSET(0x14155EF0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETCALENDAR_OFFSET UNITYSDK_OFFSET(0x14142CD0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_1_OFFSET UNITYSDK_OFFSET(0x1418E540)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_OFFSET UNITYSDK_OFFSET(0x1414E860)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETDATESEPARATOR_OFFSET UNITYSDK_OFFSET(0x1418D7D0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETNFIVALUES_OFFSET UNITYSDK_OFFSET(0x1418D990)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1418DD20)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_CALENDARIDS_OFFSET UNITYSDK_OFFSET(0x1418DDC0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_CULTURENAME_OFFSET UNITYSDK_OFFSET(0x1418E660)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_IFIRSTDAYOFWEEK_OFFSET UNITYSDK_OFFSET(0x1418DD10)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_IFIRSTWEEKOFYEAR_OFFSET UNITYSDK_OFFSET(0x1418E680)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_INVARIANT_OFFSET UNITYSDK_OFFSET(0x1418E2B0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_ISINVARIANTCULTURE_OFFSET UNITYSDK_OFFSET(0x1418DB60)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_LONGTIMES_OFFSET UNITYSDK_OFFSET(0x1414F560)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SAM1159_OFFSET UNITYSDK_OFFSET(0x1418DCF0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SCOMPAREINFO_OFFSET UNITYSDK_OFFSET(0x14156B60)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SHORTTIMES_OFFSET UNITYSDK_OFFSET(0x1414E150)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SISO639LANGNAME_OFFSET UNITYSDK_OFFSET(0x1418E670)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SPM2359_OFFSET UNITYSDK_OFFSET(0x1418DD00)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_STEXTINFO_OFFSET UNITYSDK_OFFSET(0x1418D980)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_TIMESEPARATOR_OFFSET UNITYSDK_OFFSET(0x1418E530)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_USEUSEROVERRIDE_OFFSET UNITYSDK_OFFSET(0x1418E690)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_IDX2STRING_OFFSET UNITYSDK_OFFSET(0x1418DC40)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_INDEXOFTIMEPART_OFFSET UNITYSDK_OFFSET(0x1418E150)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_LEAPYEARMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x14155720)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_LONGDATES_OFFSET UNITYSDK_OFFSET(0x1414FA90)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_MONTHDAY_OFFSET UNITYSDK_OFFSET(0x1414FB40)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_MONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1414E760)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_REESCAPEWIN32STRINGS_OFFSET UNITYSDK_OFFSET(0x141416C0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_REESCAPEWIN32STRING_OFFSET UNITYSDK_OFFSET(0x141416D0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_SHORTDATES_OFFSET UNITYSDK_OFFSET(0x1414FB20)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_STRLEN_OFFSET UNITYSDK_OFFSET(0x1418D960)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_UNESCAPENLSSTRING_OFFSET UNITYSDK_OFFSET(0x1418D7E0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_YEARMONTHS_OFFSET UNITYSDK_OFFSET(0x1414F7D0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1418DCE0)

namespace System::Globalization
{
	inline static constexpr unsigned int CultureData_TypeDefinitionIndex = 41944;

	class CultureData : public ::System::Object
	{
	public:
		static ::System::Globalization::CultureData** StaticGet_s_Invariant()
		{
			return (::System::Globalization::CultureData**)Il2CppClass::FromTypeDefinitionIndex(CultureData_TypeDefinitionIndex)->GetStaticField(0x2C080, 2);
		}
		::System::String* sAM1159; // 0x10
		::System::String* sPM2359; // 0x18
		::System::String* sTimeSeparator; // 0x20
		::Il2CppArray<::System::String*>* saLongTimes; // 0x28
		::Il2CppArray<::System::String*>* saShortTimes; // 0x30
		::System::Int32 iFirstDayOfWeek; // 0x38
		::System::Int32 iFirstWeekOfYear; // 0x3C
		::Il2CppArray<::System::Int32>* waCalendars; // 0x40
		::Il2CppArray<::System::Globalization::CalendarData*>* calendars; // 0x48
		::System::String* sISO639Language; // 0x50
		::System::String* sRealName; // 0x58
		::System::Boolean bUseOverrides; // 0x60
		::System::Byte _padding0[0x3];
		::System::Int32 calendarId; // 0x64
		::System::Int32 numberIndex; // 0x68
		::System::Int32 iDefaultAnsiCodePage; // 0x6C
		::System::Int32 iDefaultOemCodePage; // 0x70
		::System::Int32 iDefaultMacCodePage; // 0x74
		::System::Int32 iDefaultEbcdicCodePage; // 0x78
		::System::Boolean isRightToLeft; // 0x7C
		::System::Byte _padding1[0x3];
		::System::String* sListSeparator; // 0x80

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* DateSeparator(::System::Int32 A7A5F1E087654E19)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_DATESEPARATOR_OFFSET))(this, A7A5F1E087654E19);
		}

		static ::System::String* UnescapeNlsString(::System::String* B672955B96487E21, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_UNESCAPENLSSTRING_OFFSET))(B672955B96487E21, BE821AEA28752116, E45CE7A56D9DD493);
		}

		::Il2CppArray<::System::String*>* ShortDates(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_SHORTDATES_OFFSET))(this, A7A5F1E087654E19);
		}

		static ::System::Int32 strlen(::PVOID F26414C46C419C55)
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_STRLEN_OFFSET))(F26414C46C419C55);
		}

		::System::String* get_STEXTINFO()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_STEXTINFO_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* YearMonths(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_YEARMONTHS_OFFSET))(this, A7A5F1E087654E19);
		}

		::System::Void GetNFIValues(::System::Globalization::NumberFormatInfo* E9DDC0C59562816E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GETNFIVALUES_OFFSET))(this, E9DDC0C59562816E);
		}

		::Il2CppArray<::System::String*>* AbbreviatedMonthNames(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDMONTHNAMES_OFFSET))(this, A7A5F1E087654E19);
		}

		::System::String* MonthDay(::System::Int32 A7A5F1E087654E19)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_MONTHDAY_OFFSET))(this, A7A5F1E087654E19);
		}

		::System::String* get_SAM1159()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SAM1159_OFFSET))(this);
		}

		static ::Il2CppArray<::System::String*>* ReescapeWin32Strings(::Il2CppArray<::System::String*>* E59ACB20668AB767)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_REESCAPEWIN32STRINGS_OFFSET))(E59ACB20668AB767);
		}

		::Il2CppArray<::System::String*>* get_LongTimes()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_LONGTIMES_OFFSET))(this);
		}

		static ::System::String* ReescapeWin32String(::System::String* B672955B96487E21)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_REESCAPEWIN32STRING_OFFSET))(B672955B96487E21);
		}

		::System::String* get_SPM2359()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SPM2359_OFFSET))(this);
		}

		::System::Int32 get_IFIRSTDAYOFWEEK()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_IFIRSTDAYOFWEEK_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* AbbreviatedDayNames(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDDAYNAMES_OFFSET))(this, A7A5F1E087654E19);
		}

		::System::Globalization::CalendarData* GetCalendar(::System::Int32 A7A5F1E087654E19)
		{
			return ((::System::Globalization::CalendarData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GETCALENDAR_OFFSET))(this, A7A5F1E087654E19);
		}

		static ::System::String* GetDateSeparator(::System::String* FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GETDATESEPARATOR_OFFSET))(FE25F91B8C8E97FF);
		}

		::Il2CppArray<::System::Globalization::CalendarId>* GetCalendarIds()
		{
			return ((::Il2CppArray<::System::Globalization::CalendarId>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GETCALENDARIDS_OFFSET))(this);
		}

		static ::System::Int32 IndexOfTimePart(::System::String* FE25F91B8C8E97FF, ::System::Int32 B767C25FFE5994C1, ::System::String* BAF2136C65174AB8)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_INDEXOFTIMEPART_OFFSET))(FE25F91B8C8E97FF, B767C25FFE5994C1, BAF2136C65174AB8);
		}

		static ::System::Globalization::CultureData* get_Invariant()
		{
			return ((::System::Globalization::CultureData*(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_INVARIANT_OFFSET))();
		}

		::Il2CppArray<::System::String*>* AbbrevEraNames(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVERANAMES_OFFSET))(this, A7A5F1E087654E19);
		}

		::System::String* get_TimeSeparator()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_TIMESEPARATOR_OFFSET))(this);
		}

		::System::String* get_SCOMPAREINFO()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SCOMPAREINFO_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* DayNames(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_DAYNAMES_OFFSET))(this, A7A5F1E087654E19);
		}

		static ::PVOID fill_number_data(::System::Int32 A49D34EC4D431153, ::System::Globalization::CultureData_NumberFormatEntryManaged& F446D59C77107394)
		{
			return ((::PVOID(*)(::System::Int32, ::System::Globalization::CultureData_NumberFormatEntryManaged&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_FILL_NUMBER_DATA_OFFSET))(A49D34EC4D431153, F446D59C77107394);
		}

		::Il2CppArray<::System::String*>* get_ShortTimes()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SHORTTIMES_OFFSET))(this);
		}

		static ::System::Globalization::CultureData* GetCultureData(::System::String* F78EA48D3C87A911, ::System::Boolean ECF0ADE87DAFFF54)
		{
			return ((::System::Globalization::CultureData*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_OFFSET))(F78EA48D3C87A911, ECF0ADE87DAFFF54);
		}

		::Il2CppArray<::System::String*>* LeapYearMonthNames(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_LEAPYEARMONTHNAMES_OFFSET))(this, A7A5F1E087654E19);
		}

		::Il2CppArray<::System::String*>* AbbreviatedGenitiveMonthNames(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDGENITIVEMONTHNAMES_OFFSET))(this, A7A5F1E087654E19);
		}

		::Il2CppArray<::System::String*>* AbbreviatedEnglishEraNames(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDENGLISHERANAMES_OFFSET))(this, A7A5F1E087654E19);
		}

		static ::System::Globalization::CultureData* GetCultureData_1(::System::String* F78EA48D3C87A911, ::System::Boolean ECF0ADE87DAFFF54, ::System::Int32 ED38283958989ABD, ::System::Int32 A7A5F1E087654E19, ::System::Int32 A36AF1C074509152, ::System::String* F7F451EEA275CBFE, ::System::Int32 E8025E8EFF8152B7, ::System::Int32 FE99E4813A1BA18C, ::System::Int32 A21B11AC19958AF4, ::System::Int32 EB8B2C9B1A71D5C7, ::System::Boolean A717C861E7B559FA, ::System::String* A0B2F81BAC7711ED)
		{
			return ((::System::Globalization::CultureData*(*)(::System::String*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_1_OFFSET))(F78EA48D3C87A911, ECF0ADE87DAFFF54, ED38283958989ABD, A7A5F1E087654E19, A36AF1C074509152, F7F451EEA275CBFE, E8025E8EFF8152B7, FE99E4813A1BA18C, A21B11AC19958AF4, EB8B2C9B1A71D5C7, A717C861E7B559FA, A0B2F81BAC7711ED);
		}

		::System::Void fill_culture_data(::System::Int32 ED38283958989ABD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_FILL_CULTURE_DATA_OFFSET))(this, ED38283958989ABD);
		}

		::System::String* get_CultureName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_CULTURENAME_OFFSET))(this);
		}

		::System::Boolean get_IsInvariantCulture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_ISINVARIANTCULTURE_OFFSET))(this);
		}

		::Il2CppArray<::System::Int32>* create_group_sizes_array(::System::Int32 E27D9DF615F4B04E, ::System::Int32 A7AC9F7570BEA25C)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_CREATE_GROUP_SIZES_ARRAY_OFFSET))(this, E27D9DF615F4B04E, A7AC9F7570BEA25C);
		}

		::System::String* get_SISO639LANGNAME()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SISO639LANGNAME_OFFSET))(this);
		}

		::System::Int32 get_IFIRSTWEEKOFYEAR()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_IFIRSTWEEKOFYEAR_OFFSET))(this);
		}

		::System::Boolean get_UseUserOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_USEUSEROVERRIDE_OFFSET))(this);
		}

		static ::System::String* idx2string(::PVOID AB86B43DFE29D347, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_IDX2STRING_OFFSET))(AB86B43DFE29D347, B3851F917B499A71);
		}

		::Il2CppArray<::System::String*>* GenitiveMonthNames(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GENITIVEMONTHNAMES_OFFSET))(this, A7A5F1E087654E19);
		}

		::Il2CppArray<::System::String*>* MonthNames(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_MONTHNAMES_OFFSET))(this, A7A5F1E087654E19);
		}

		static ::System::String* GetSeparator(::System::String* FE25F91B8C8E97FF, ::System::String* BAF2136C65174AB8)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GETSEPARATOR_OFFSET))(FE25F91B8C8E97FF, BAF2136C65174AB8);
		}

		::Il2CppArray<::System::String*>* EraNames(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_ERANAMES_OFFSET))(this, A7A5F1E087654E19);
		}

		::Il2CppArray<::System::Int32>* get_CalendarIds()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_CALENDARIDS_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* LongDates(::System::Int32 A7A5F1E087654E19)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CULTUREDATA_LONGDATES_OFFSET))(this, A7A5F1E087654E19);
		}
	};
}
