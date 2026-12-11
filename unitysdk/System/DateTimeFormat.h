#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class IFormatProvider; }
namespace System { class String; }
namespace System::Globalization { class DateTimeFormatInfo; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_DATETIMEFORMAT_APPEND2DIGITNUMBER_OFFSET UNITYSDK_OFFSET(0x14276AF0)
#define SYSTEM_DATETIMEFORMAT_EXPANDPREDEFINEDFORMAT_OFFSET UNITYSDK_OFFSET(0x14275510)
#define SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZEDROUNDRIPTIMEZONE_OFFSET UNITYSDK_OFFSET(0x14276830)
#define SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZEDTIMEZONE_OFFSET UNITYSDK_OFFSET(0x14278B50)
#define SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZED_OFFSET UNITYSDK_OFFSET(0x14276C80)
#define SYSTEM_DATETIMEFORMAT_FORMATDAYOFWEEK_OFFSET UNITYSDK_OFFSET(0x142767F0)
#define SYSTEM_DATETIMEFORMAT_FORMATDIGITS_1_OFFSET UNITYSDK_OFFSET(0x14276720)
#define SYSTEM_DATETIMEFORMAT_FORMATDIGITS_OFFSET UNITYSDK_OFFSET(0x14276670)
#define SYSTEM_DATETIMEFORMAT_FORMATHEBREWMONTHNAME_OFFSET UNITYSDK_OFFSET(0x14275FA0)
#define SYSTEM_DATETIMEFORMAT_FORMATMONTH_OFFSET UNITYSDK_OFFSET(0x14278FF0)
#define SYSTEM_DATETIMEFORMAT_FORMATSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x142750F0)
#define SYSTEM_DATETIMEFORMAT_FORMAT_1_OFFSET UNITYSDK_OFFSET(0x14276570)
#define SYSTEM_DATETIMEFORMAT_FORMAT_OFFSET UNITYSDK_OFFSET(0x14273DA0)
#define SYSTEM_DATETIMEFORMAT_GETREALFORMAT_OFFSET UNITYSDK_OFFSET(0x14275AB0)
#define SYSTEM_DATETIMEFORMAT_HEBREWFORMATDIGITS_OFFSET UNITYSDK_OFFSET(0x14278F90)
#define SYSTEM_DATETIMEFORMAT_INVALIDFORMATFORLOCAL_OFFSET UNITYSDK_OFFSET(0x142759A0)
#define SYSTEM_DATETIMEFORMAT_ISUSEGENITIVEFORM_OFFSET UNITYSDK_OFFSET(0x14276B50)
#define SYSTEM_DATETIMEFORMAT_PARSENEXTCHAR_OFFSET UNITYSDK_OFFSET(0x142752E0)
#define SYSTEM_DATETIMEFORMAT_PARSEQUOTESTRING_OFFSET UNITYSDK_OFFSET(0x14276370)
#define SYSTEM_DATETIMEFORMAT_PARSEREPEATPATTERN_OFFSET UNITYSDK_OFFSET(0x14276320)
#define SYSTEM_DATETIMEFORMAT_TRYFORMATO_OFFSET UNITYSDK_OFFSET(0x142740C0)
#define SYSTEM_DATETIMEFORMAT_TRYFORMATR_OFFSET UNITYSDK_OFFSET(0x14274A80)
#define SYSTEM_DATETIMEFORMAT_TRYFORMAT_1_OFFSET UNITYSDK_OFFSET(0x14275360)
#define SYSTEM_DATETIMEFORMAT_TRYFORMAT_OFFSET UNITYSDK_OFFSET(0x14275320)
#define SYSTEM_DATETIMEFORMAT_WRITEDIGITS_OFFSET UNITYSDK_OFFSET(0x14275F10)
#define SYSTEM_DATETIMEFORMAT_WRITEFOURDECIMALDIGITS_OFFSET UNITYSDK_OFFSET(0x14276580)
#define SYSTEM_DATETIMEFORMAT_WRITETWODECIMALDIGITS_OFFSET UNITYSDK_OFFSET(0x14279310)
#define SYSTEM_DATETIMEFORMAT__CCTOR_OFFSET UNITYSDK_OFFSET(0x14276060)

namespace System
{
	inline static constexpr unsigned int DateTimeFormat_TypeDefinitionIndex = 42572;

	class DateTimeFormat : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_fixedNumberFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DateTimeFormat_TypeDefinitionIndex)->GetStaticField(0x2C818, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_InvariantAbbreviatedMonthNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DateTimeFormat_TypeDefinitionIndex)->GetStaticField(0x2C820, 2);
		}
		static ::System::Globalization::DateTimeFormatInfo** StaticGet_InvariantFormatInfo()
		{
			return (::System::Globalization::DateTimeFormatInfo**)Il2CppClass::FromTypeDefinitionIndex(DateTimeFormat_TypeDefinitionIndex)->GetStaticField(0x2C828, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_InvariantAbbreviatedDayNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DateTimeFormat_TypeDefinitionIndex)->GetStaticField(0x2C830, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_allStandardFormats()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(DateTimeFormat_TypeDefinitionIndex)->GetStaticField(0x2C838, 2);
		}
		static ::System::TimeSpan* StaticGet_NullOffset()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(DateTimeFormat_TypeDefinitionIndex)->GetStaticField(0xD300, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT__CCTOR_OFFSET))();
		}

		static ::System::String* Format(::System::DateTime A9B4E70B5842A142, ::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5, ::System::TimeSpan A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::System::DateTime, ::System::String*, ::System::IFormatProvider*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_FORMAT_OFFSET))(A9B4E70B5842A142, FE25F91B8C8E97FF, B6C1F58957DAAAF5, A9B543FB0CE9D405);
		}

		static ::System::Int32 ParseNextChar(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_PARSENEXTCHAR_OFFSET))(FE25F91B8C8E97FF, AF78CCBDE604A425);
		}

		static ::System::Boolean TryFormat(::System::DateTime A9B4E70B5842A142, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Boolean(*)(::System::DateTime, ::System::Span_1<::System::Char>, ::System::Int32&, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_TRYFORMAT_OFFSET))(A9B4E70B5842A142, A5EC181AC2EC5E6E, F381D268FE2AD5E6, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		static ::System::String* ExpandPredefinedFormat(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::DateTime& A9B4E70B5842A142, ::System::Globalization::DateTimeFormatInfo*& E6CA5581C2B663C1, ::System::TimeSpan& A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::DateTime&, ::System::Globalization::DateTimeFormatInfo*&, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_EXPANDPREDEFINEDFORMAT_OFFSET))(FE25F91B8C8E97FF, A9B4E70B5842A142, E6CA5581C2B663C1, A9B543FB0CE9D405);
		}

		static ::System::Void WriteDigits(::System::UInt64 E195662459BB85EA, ::System::Span_1<::System::Char> BB05D173188559F3)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Span_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_WRITEDIGITS_OFFSET))(E195662459BB85EA, BB05D173188559F3);
		}

		static ::System::String* FormatHebrewMonthName(::System::DateTime E593720934ACDA9A, ::System::Int32 B981457F6E121E57, ::System::Int32 EE7FC8305053BE5C, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::String*(*)(::System::DateTime, ::System::Int32, ::System::Int32, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_FORMATHEBREWMONTHNAME_OFFSET))(E593720934ACDA9A, B981457F6E121E57, EE7FC8305053BE5C, E6CA5581C2B663C1);
		}

		static ::System::Void InvalidFormatForLocal(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::DateTime))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_INVALIDFORMATFORLOCAL_OFFSET))(FE25F91B8C8E97FF, A9B4E70B5842A142);
		}

		static ::System::Boolean TryFormat_1(::System::DateTime A9B4E70B5842A142, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5, ::System::TimeSpan A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::System::DateTime, ::System::Span_1<::System::Char>, ::System::Int32&, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_TRYFORMAT_1_OFFSET))(A9B4E70B5842A142, A5EC181AC2EC5E6E, F381D268FE2AD5E6, FE25F91B8C8E97FF, B6C1F58957DAAAF5, A9B543FB0CE9D405);
		}

		static ::System::Int32 ParseRepeatPattern(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Int32 AF78CCBDE604A425, ::System::Char EEC3331BCC0778EA)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_PARSEREPEATPATTERN_OFFSET))(FE25F91B8C8E97FF, AF78CCBDE604A425, EEC3331BCC0778EA);
		}

		static ::System::Int32 ParseQuoteString(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Int32 AF78CCBDE604A425, ::System::Text::StringBuilder* EA4F97DD668BF1E6)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_PARSEQUOTESTRING_OFFSET))(FE25F91B8C8E97FF, AF78CCBDE604A425, EA4F97DD668BF1E6);
		}

		static ::System::String* Format_1(::System::DateTime A9B4E70B5842A142, ::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::String*(*)(::System::DateTime, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_FORMAT_1_OFFSET))(A9B4E70B5842A142, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		static ::System::Void WriteFourDecimalDigits(::System::UInt32 E195662459BB85EA, ::System::Span_1<::System::Char> BB05D173188559F3, ::System::Int32 EA6035777E45D931)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Span_1<::System::Char>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_WRITEFOURDECIMALDIGITS_OFFSET))(E195662459BB85EA, BB05D173188559F3, EA6035777E45D931);
		}

		static ::System::Void FormatDigits(::System::Text::StringBuilder* E7DEF5779C2433BD, ::System::Int32 E195662459BB85EA, ::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_FORMATDIGITS_OFFSET))(E7DEF5779C2433BD, E195662459BB85EA, E79DE4D13BA0C0E0);
		}

		static ::System::String* FormatDayOfWeek(::System::Int32 E4729F45C2E3922A, ::System::Int32 F4A01B25E913E685, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_FORMATDAYOFWEEK_OFFSET))(E4729F45C2E3922A, F4A01B25E913E685, E6CA5581C2B663C1);
		}

		static ::System::Void FormatCustomizedRoundripTimeZone(::System::DateTime A9B4E70B5842A142, ::System::TimeSpan A9B543FB0CE9D405, ::System::Text::StringBuilder* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::DateTime, ::System::TimeSpan, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZEDROUNDRIPTIMEZONE_OFFSET))(A9B4E70B5842A142, A9B543FB0CE9D405, EA4F97DD668BF1E6);
		}

		static ::System::Boolean IsUseGenitiveForm(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Int32 A49D34EC4D431153, ::System::Int32 F0602896B7617FE6, ::System::Char F1BECF35669EFDB7)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32, ::System::Int32, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_ISUSEGENITIVEFORM_OFFSET))(FE25F91B8C8E97FF, A49D34EC4D431153, F0602896B7617FE6, F1BECF35669EFDB7);
		}

		static ::System::Text::StringBuilder* FormatStringBuilder(::System::DateTime A9B4E70B5842A142, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::TimeSpan A9B543FB0CE9D405)
		{
			return ((::System::Text::StringBuilder*(*)(::System::DateTime, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_FORMATSTRINGBUILDER_OFFSET))(A9B4E70B5842A142, FE25F91B8C8E97FF, E6CA5581C2B663C1, A9B543FB0CE9D405);
		}

		static ::System::String* GetRealFormat(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::String*(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_GETREALFORMAT_OFFSET))(FE25F91B8C8E97FF, E6CA5581C2B663C1);
		}

		static ::System::Boolean TryFormatO(::System::DateTime A9B4E70B5842A142, ::System::TimeSpan A9B543FB0CE9D405, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::DateTime, ::System::TimeSpan, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_TRYFORMATO_OFFSET))(A9B4E70B5842A142, A9B543FB0CE9D405, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::Void FormatCustomizedTimeZone(::System::DateTime A9B4E70B5842A142, ::System::TimeSpan A9B543FB0CE9D405, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Int32 F0602896B7617FE6, ::System::Boolean BC781CFC222E7704, ::System::Text::StringBuilder* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::DateTime, ::System::TimeSpan, ::System::ReadOnlySpan_1<::System::Char>, ::System::Int32, ::System::Boolean, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZEDTIMEZONE_OFFSET))(A9B4E70B5842A142, A9B543FB0CE9D405, FE25F91B8C8E97FF, F0602896B7617FE6, BC781CFC222E7704, EA4F97DD668BF1E6);
		}

		static ::System::Void FormatDigits_1(::System::Text::StringBuilder* E7DEF5779C2433BD, ::System::Int32 E195662459BB85EA, ::System::Int32 E79DE4D13BA0C0E0, ::System::Boolean A712CC068F4E2E3A)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_FORMATDIGITS_1_OFFSET))(E7DEF5779C2433BD, E195662459BB85EA, E79DE4D13BA0C0E0, A712CC068F4E2E3A);
		}

		static ::System::Text::StringBuilder* FormatCustomized(::System::DateTime A9B4E70B5842A142, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::TimeSpan A9B543FB0CE9D405, ::System::Text::StringBuilder* EA4F97DD668BF1E6)
		{
			return ((::System::Text::StringBuilder*(*)(::System::DateTime, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::TimeSpan, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZED_OFFSET))(A9B4E70B5842A142, FE25F91B8C8E97FF, E6CA5581C2B663C1, A9B543FB0CE9D405, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryFormatR(::System::DateTime A9B4E70B5842A142, ::System::TimeSpan A9B543FB0CE9D405, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6)
		{
			return ((::System::Boolean(*)(::System::DateTime, ::System::TimeSpan, ::System::Span_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_TRYFORMATR_OFFSET))(A9B4E70B5842A142, A9B543FB0CE9D405, A5EC181AC2EC5E6E, F381D268FE2AD5E6);
		}

		static ::System::Void Append2DigitNumber(::System::Text::StringBuilder* EA4F97DD668BF1E6, ::System::Int32 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_APPEND2DIGITNUMBER_OFFSET))(EA4F97DD668BF1E6, B46EDD121193FFAE);
		}

		static ::System::String* FormatMonth(::System::Int32 B981457F6E121E57, ::System::Int32 EE7FC8305053BE5C, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_FORMATMONTH_OFFSET))(B981457F6E121E57, EE7FC8305053BE5C, E6CA5581C2B663C1);
		}

		static ::System::Void HebrewFormatDigits(::System::Text::StringBuilder* E7DEF5779C2433BD, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_HEBREWFORMATDIGITS_OFFSET))(E7DEF5779C2433BD, BB005DE2F98DE661);
		}

		static ::System::Void WriteTwoDecimalDigits(::System::UInt32 E195662459BB85EA, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Span_1<::System::Char>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEFORMAT_WRITETWODECIMALDIGITS_OFFSET))(E195662459BB85EA, A5EC181AC2EC5E6E, A9B543FB0CE9D405);
		}
	};
}
