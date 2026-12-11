#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_GLOBALIZATION_CALENDARDATA_CALENDARIDTOCULTURENAME_OFFSET UNITYSDK_OFFSET(0x141410E0)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_FILL_CALENDAR_DATA_OFFSET UNITYSDK_OFFSET(0x14140D70)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_GETCALENDARDATA_OFFSET UNITYSDK_OFFSET(0x14142C40)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_GETJAPANESEENGLISHERANAMES_OFFSET UNITYSDK_OFFSET(0x14141B90)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_GETJAPANESEERANAMES_OFFSET UNITYSDK_OFFSET(0x14142AD0)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_INITIALIZEABBREVIATEDERANAMES_OFFSET UNITYSDK_OFFSET(0x14140D80)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_INITIALIZEERANAMES_OFFSET UNITYSDK_OFFSET(0x141416E0)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_NATIVEGETCALENDARDATA_OFFSET UNITYSDK_OFFSET(0x14140CA0)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_NATIVEGETTWODIGITYEARMAX_OFFSET UNITYSDK_OFFSET(0x14141C00)
#define SYSTEM_GLOBALIZATION_CALENDARDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14141C10)
#define SYSTEM_GLOBALIZATION_CALENDARDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x141429C0)
#define SYSTEM_GLOBALIZATION_CALENDARDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14141130)

namespace System::Globalization
{
	inline static constexpr unsigned int CalendarData_TypeDefinitionIndex = 41691;

	class CalendarData : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_HEBREW_MONTH_NAMES()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CalendarData_TypeDefinitionIndex)->GetStaticField(0x2C068, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_HEBREW_LEAP_MONTH_NAMES()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CalendarData_TypeDefinitionIndex)->GetStaticField(0x2C070, 2);
		}
		static ::System::Globalization::CalendarData** StaticGet_Invariant()
		{
			return (::System::Globalization::CalendarData**)Il2CppClass::FromTypeDefinitionIndex(CalendarData_TypeDefinitionIndex)->GetStaticField(0x2C078, 2);
		}
		// static const ::System::Int32 MAX_CALENDARS = 0x17; // 0x0
		::System::String* sNativeName; // 0x10
		::Il2CppArray<::System::String*>* saShortDates; // 0x18
		::Il2CppArray<::System::String*>* saYearMonths; // 0x20
		::Il2CppArray<::System::String*>* saLongDates; // 0x28
		::System::String* sMonthDay; // 0x30
		::Il2CppArray<::System::String*>* saEraNames; // 0x38
		::Il2CppArray<::System::String*>* saAbbrevEraNames; // 0x40
		::Il2CppArray<::System::String*>* saAbbrevEnglishEraNames; // 0x48
		::Il2CppArray<::System::String*>* saDayNames; // 0x50
		::Il2CppArray<::System::String*>* saAbbrevDayNames; // 0x58
		::Il2CppArray<::System::String*>* saSuperShortDayNames; // 0x60
		::Il2CppArray<::System::String*>* saMonthNames; // 0x68
		::Il2CppArray<::System::String*>* saAbbrevMonthNames; // 0x70
		::Il2CppArray<::System::String*>* saMonthGenitiveNames; // 0x78
		::Il2CppArray<::System::String*>* saAbbrevMonthGenitiveNames; // 0x80
		::Il2CppArray<::System::String*>* saLeapYearMonthNames; // 0x88
		::System::Int32 iTwoDigitYearMax; // 0x90
		::System::Int32 iCurrentEra; // 0x94
		::System::Boolean bUseUserOverrides; // 0x98

		::System::Void _ctor(::System::String* FADCCD5817D45E6D, ::System::Int32 A7A5F1E087654E19, ::System::Boolean EA120B4CA5FB30D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA__CTOR_OFFSET))(this, FADCCD5817D45E6D, A7A5F1E087654E19, EA120B4CA5FB30D4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Boolean nativeGetCalendarData(::System::Globalization::CalendarData* AB86B43DFE29D347, ::System::String* FADCCD5817D45E6D, ::System::Int32 A7A5F1E087654E19)
		{
			return ((::System::Boolean(*)(::System::Globalization::CalendarData*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA_NATIVEGETCALENDARDATA_OFFSET))(AB86B43DFE29D347, FADCCD5817D45E6D, A7A5F1E087654E19);
		}

		::System::Void InitializeAbbreviatedEraNames(::System::String* FADCCD5817D45E6D, ::System::Int32 A7A5F1E087654E19)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA_INITIALIZEABBREVIATEDERANAMES_OFFSET))(this, FADCCD5817D45E6D, A7A5F1E087654E19);
		}

		static ::System::String* CalendarIdToCultureName(::System::Int32 A7A5F1E087654E19)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA_CALENDARIDTOCULTURENAME_OFFSET))(A7A5F1E087654E19);
		}

		static ::System::Int32 nativeGetTwoDigitYearMax(::System::Int32 ABDC7CCA517DDA24)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA_NATIVEGETTWODIGITYEARMAX_OFFSET))(ABDC7CCA517DDA24);
		}

		static ::Il2CppArray<::System::String*>* GetJapaneseEnglishEraNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA_GETJAPANESEENGLISHERANAMES_OFFSET))();
		}

		static ::Il2CppArray<::System::String*>* GetJapaneseEraNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA_GETJAPANESEERANAMES_OFFSET))();
		}

		::System::Void InitializeEraNames(::System::String* FADCCD5817D45E6D, ::System::Int32 A7A5F1E087654E19)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA_INITIALIZEERANAMES_OFFSET))(this, FADCCD5817D45E6D, A7A5F1E087654E19);
		}

		::System::Boolean fill_calendar_data(::System::String* FADCCD5817D45E6D, ::System::Int32 ED38283958989ABD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA_FILL_CALENDAR_DATA_OFFSET))(this, FADCCD5817D45E6D, ED38283958989ABD);
		}

		static ::System::Globalization::CalendarData* GetCalendarData(::System::Int32 A7A5F1E087654E19)
		{
			return ((::System::Globalization::CalendarData*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_CALENDARDATA_GETCALENDARDATA_OFFSET))(A7A5F1E087654E19);
		}
	};
}
