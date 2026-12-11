#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/DateTimeStyles.h"
#include "unitysdk/System/DateTimeParse_DS.h"
#include "unitysdk/System/DateTimeParse_TM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/DateTimeRawInfo.h"
#include "unitysdk/System/DateTimeResult.h"
#include "unitysdk/System/DateTimeToken.h"
#include "unitysdk/System/ParsingInfo.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/__DTString.h"

namespace System { class DateTimeParse_MatchNumberDelegate; }
namespace System { class Exception; }
namespace System { class String; }
namespace System::Globalization { class Calendar; }
namespace System::Globalization { class DateTimeFormatInfo; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_DATETIMEPARSE_ADJUSTHOUR_OFFSET UNITYSDK_OFFSET(0x1415DD80)
#define SYSTEM_DATETIMEPARSE_ADJUSTTIMEMARK_OFFSET UNITYSDK_OFFSET(0x1415DC90)
#define SYSTEM_DATETIMEPARSE_ADJUSTTIMEZONETOLOCAL_OFFSET UNITYSDK_OFFSET(0x14167470)
#define SYSTEM_DATETIMEPARSE_ADJUSTTIMEZONETOUNIVERSAL_OFFSET UNITYSDK_OFFSET(0x14164F40)
#define SYSTEM_DATETIMEPARSE_CHECKDEFAULTDATETIME_OFFSET UNITYSDK_OFFSET(0x1415DDB0)
#define SYSTEM_DATETIMEPARSE_CHECKNEWVALUE_OFFSET UNITYSDK_OFFSET(0x14165AD0)
#define SYSTEM_DATETIMEPARSE_DATETIMEOFFSETTIMEZONEPOSTPROCESSING_OFFSET UNITYSDK_OFFSET(0x14164D50)
#define SYSTEM_DATETIMEPARSE_DETERMINETIMEZONEADJUSTMENTS_OFFSET UNITYSDK_OFFSET(0x1415E1C0)
#define SYSTEM_DATETIMEPARSE_DOSTRICTPARSE_OFFSET UNITYSDK_OFFSET(0x141604D0)
#define SYSTEM_DATETIMEPARSE_EXPANDPREDEFINEDFORMAT_OFFSET UNITYSDK_OFFSET(0x14160FD0)
#define SYSTEM_DATETIMEPARSE_GETDATEOFDSN_OFFSET UNITYSDK_OFFSET(0x1415E570)
#define SYSTEM_DATETIMEPARSE_GETDATEOFNDS_OFFSET UNITYSDK_OFFSET(0x1415FF20)
#define SYSTEM_DATETIMEPARSE_GETDATEOFNNDS_OFFSET UNITYSDK_OFFSET(0x14160030)
#define SYSTEM_DATETIMEPARSE_GETDATETIMENOW_OFFSET UNITYSDK_OFFSET(0x14163A80)
#define SYSTEM_DATETIMEPARSE_GETDATETIMEPARSEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14164980)
#define SYSTEM_DATETIMEPARSE_GETDAYOFMNN_OFFSET UNITYSDK_OFFSET(0x14157BE0)
#define SYSTEM_DATETIMEPARSE_GETDAYOFMN_OFFSET UNITYSDK_OFFSET(0x14158580)
#define SYSTEM_DATETIMEPARSE_GETDAYOFNM_OFFSET UNITYSDK_OFFSET(0x1415F670)
#define SYSTEM_DATETIMEPARSE_GETDAYOFNNN_OFFSET UNITYSDK_OFFSET(0x1415F210)
#define SYSTEM_DATETIMEPARSE_GETDAYOFNNY_OFFSET UNITYSDK_OFFSET(0x1415EB30)
#define SYSTEM_DATETIMEPARSE_GETDAYOFNN_OFFSET UNITYSDK_OFFSET(0x1415EF80)
#define SYSTEM_DATETIMEPARSE_GETDAYOFYMN_OFFSET UNITYSDK_OFFSET(0x1415FB60)
#define SYSTEM_DATETIMEPARSE_GETDAYOFYM_OFFSET UNITYSDK_OFFSET(0x1415FD40)
#define SYSTEM_DATETIMEPARSE_GETDAYOFYNN_OFFSET UNITYSDK_OFFSET(0x1415F9B0)
#define SYSTEM_DATETIMEPARSE_GETDAYOFYN_OFFSET UNITYSDK_OFFSET(0x1415FC50)
#define SYSTEM_DATETIMEPARSE_GETDEFAULTYEAR_OFFSET UNITYSDK_OFFSET(0x14158C20)
#define SYSTEM_DATETIMEPARSE_GETHEBREWDAYOFNM_OFFSET UNITYSDK_OFFSET(0x1415B9A0)
#define SYSTEM_DATETIMEPARSE_GETJAPANESECALENDARDEFAULTINSTANCE_OFFSET UNITYSDK_OFFSET(0x1415B670)
#define SYSTEM_DATETIMEPARSE_GETMONTHDAYORDER_OFFSET UNITYSDK_OFFSET(0x141588C0)
#define SYSTEM_DATETIMEPARSE_GETTAIWANCALENDARDEFAULTINSTANCE_OFFSET UNITYSDK_OFFSET(0x1415B6E0)
#define SYSTEM_DATETIMEPARSE_GETTIMEOFNNN_OFFSET UNITYSDK_OFFSET(0x1415FEA0)
#define SYSTEM_DATETIMEPARSE_GETTIMEOFNN_OFFSET UNITYSDK_OFFSET(0x1415ED00)
#define SYSTEM_DATETIMEPARSE_GETTIMEOFN_OFFSET UNITYSDK_OFFSET(0x1415FE30)
#define SYSTEM_DATETIMEPARSE_GETTIMEZONENAME_OFFSET UNITYSDK_OFFSET(0x14164CD0)
#define SYSTEM_DATETIMEPARSE_GETYEARMONTHDAYORDER_OFFSET UNITYSDK_OFFSET(0x14157FC0)
#define SYSTEM_DATETIMEPARSE_GETYEARMONTHORDER_OFFSET UNITYSDK_OFFSET(0x14158A60)
#define SYSTEM_DATETIMEPARSE_HANDLETIMEZONE_OFFSET UNITYSDK_OFFSET(0x141597D0)
#define SYSTEM_DATETIMEPARSE_ISDIGIT_OFFSET UNITYSDK_OFFSET(0x14165700)
#define SYSTEM_DATETIMEPARSE_LEX_OFFSET UNITYSDK_OFFSET(0x14159ED0)
#define SYSTEM_DATETIMEPARSE_MATCHABBREVIATEDDAYNAME_OFFSET UNITYSDK_OFFSET(0x14166130)
#define SYSTEM_DATETIMEPARSE_MATCHABBREVIATEDMONTHNAME_OFFSET UNITYSDK_OFFSET(0x14165710)
#define SYSTEM_DATETIMEPARSE_MATCHABBREVIATEDTIMEMARK_OFFSET UNITYSDK_OFFSET(0x1415BBA0)
#define SYSTEM_DATETIMEPARSE_MATCHDAYNAME_OFFSET UNITYSDK_OFFSET(0x14158310)
#define SYSTEM_DATETIMEPARSE_MATCHERANAME_OFFSET UNITYSDK_OFFSET(0x141664E0)
#define SYSTEM_DATETIMEPARSE_MATCHHEBREWDIGITS_OFFSET UNITYSDK_OFFSET(0x14165B60)
#define SYSTEM_DATETIMEPARSE_MATCHMONTHNAME_OFFSET UNITYSDK_OFFSET(0x14166D70)
#define SYSTEM_DATETIMEPARSE_MATCHTIMEMARK_OFFSET UNITYSDK_OFFSET(0x14165CC0)
#define SYSTEM_DATETIMEPARSE_MATCHWORD_OFFSET UNITYSDK_OFFSET(0x14160310)
#define SYSTEM_DATETIMEPARSE_PARSEBYFORMAT_OFFSET UNITYSDK_OFFSET(0x14161650)
#define SYSTEM_DATETIMEPARSE_PARSEDIGITS_1_OFFSET UNITYSDK_OFFSET(0x14164340)
#define SYSTEM_DATETIMEPARSE_PARSEDIGITS_OFFSET UNITYSDK_OFFSET(0x141643D0)
#define SYSTEM_DATETIMEPARSE_PARSEEXACTMULTIPLE_OFFSET UNITYSDK_OFFSET(0x141663A0)
#define SYSTEM_DATETIMEPARSE_PARSEEXACT_1_OFFSET UNITYSDK_OFFSET(0x14164FE0)
#define SYSTEM_DATETIMEPARSE_PARSEEXACT_OFFSET UNITYSDK_OFFSET(0x14164730)
#define SYSTEM_DATETIMEPARSE_PARSEFRACTIONEXACT_OFFSET UNITYSDK_OFFSET(0x141668A0)
#define SYSTEM_DATETIMEPARSE_PARSEFRACTION_OFFSET UNITYSDK_OFFSET(0x1415B090)
#define SYSTEM_DATETIMEPARSE_PARSEISO8601_OFFSET UNITYSDK_OFFSET(0x1415CCB0)
#define SYSTEM_DATETIMEPARSE_PARSEJAPANESEERASTART_OFFSET UNITYSDK_OFFSET(0x141645F0)
#define SYSTEM_DATETIMEPARSE_PARSESIGN_OFFSET UNITYSDK_OFFSET(0x1415BE10)
#define SYSTEM_DATETIMEPARSE_PARSETIMEZONEOFFSET_OFFSET UNITYSDK_OFFSET(0x14163CF0)
#define SYSTEM_DATETIMEPARSE_PARSETIMEZONE_OFFSET UNITYSDK_OFFSET(0x14159950)
#define SYSTEM_DATETIMEPARSE_PARSE_1_OFFSET UNITYSDK_OFFSET(0x141655C0)
#define SYSTEM_DATETIMEPARSE_PARSE_OFFSET UNITYSDK_OFFSET(0x14165290)
#define SYSTEM_DATETIMEPARSE_PROCESSDATETIMESUFFIX_OFFSET UNITYSDK_OFFSET(0x1415CBC0)
#define SYSTEM_DATETIMEPARSE_PROCESSHEBREWTERMINALSTATE_OFFSET UNITYSDK_OFFSET(0x1415D910)
#define SYSTEM_DATETIMEPARSE_PROCESSTERMINALSTATE_OFFSET UNITYSDK_OFFSET(0x1415B210)
#define SYSTEM_DATETIMEPARSE_SETDATEDMY_OFFSET UNITYSDK_OFFSET(0x14164C30)
#define SYSTEM_DATETIMEPARSE_SETDATEMDY_OFFSET UNITYSDK_OFFSET(0x14165200)
#define SYSTEM_DATETIMEPARSE_SETDATEYDM_OFFSET UNITYSDK_OFFSET(0x14166CE0)
#define SYSTEM_DATETIMEPARSE_SETDATEYMD_OFFSET UNITYSDK_OFFSET(0x14158BC0)
#define SYSTEM_DATETIMEPARSE_TRYADJUSTYEAR_OFFSET UNITYSDK_OFFSET(0x14158220)
#define SYSTEM_DATETIMEPARSE_TRYPARSEEXACTMULTIPLE_1_OFFSET UNITYSDK_OFFSET(0x1415E740)
#define SYSTEM_DATETIMEPARSE_TRYPARSEEXACTMULTIPLE_OFFSET UNITYSDK_OFFSET(0x1415E5E0)
#define SYSTEM_DATETIMEPARSE_TRYPARSEEXACT_1_OFFSET UNITYSDK_OFFSET(0x141653B0)
#define SYSTEM_DATETIMEPARSE_TRYPARSEEXACT_2_OFFSET UNITYSDK_OFFSET(0x14167190)
#define SYSTEM_DATETIMEPARSE_TRYPARSEEXACT_OFFSET UNITYSDK_OFFSET(0x1415ED80)
#define SYSTEM_DATETIMEPARSE_TRYPARSEQUOTESTRING_OFFSET UNITYSDK_OFFSET(0x1415EE70)
#define SYSTEM_DATETIMEPARSE_TRYPARSE_1_OFFSET UNITYSDK_OFFSET(0x14163BC0)
#define SYSTEM_DATETIMEPARSE_TRYPARSE_2_OFFSET UNITYSDK_OFFSET(0x14167360)
#define SYSTEM_DATETIMEPARSE_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1415BF80)
#define SYSTEM_DATETIMEPARSE_VERIFYVALIDPUNCTUATION_OFFSET UNITYSDK_OFFSET(0x1415B750)
#define SYSTEM_DATETIMEPARSE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14158DD0)

namespace System
{
	inline static constexpr unsigned int DateTimeParse_TypeDefinitionIndex = 41811;

	class DateTimeParse : public ::System::Object
	{
	public:
		static ::Il2CppArray<::Il2CppArray<::System::Object*>*>** StaticGet_dateParsingStates()
		{
			return (::Il2CppArray<::Il2CppArray<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(DateTimeParse_TypeDefinitionIndex)->GetStaticField(0x2C058, 2);
		}
		static ::System::DateTimeParse_MatchNumberDelegate** StaticGet_m_hebrewNumberParser()
		{
			return (::System::DateTimeParse_MatchNumberDelegate**)Il2CppClass::FromTypeDefinitionIndex(DateTimeParse_TypeDefinitionIndex)->GetStaticField(0x2C060, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE__CCTOR_OFFSET))();
		}

		static ::System::Boolean GetDayOfMNN(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDAYOFMNN_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3, E6CA5581C2B663C1);
		}

		static ::System::Boolean MatchDayName(::System::__DTString& B672955B96487E21, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Globalization::DateTimeFormatInfo*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_MATCHDAYNAME_OFFSET))(B672955B96487E21, E6CA5581C2B663C1, EA4F97DD668BF1E6);
		}

		static ::System::Boolean GetDayOfMN(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Globalization::DateTimeStyles& A9175763E7088336, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::Globalization::DateTimeStyles&, ::System::DateTimeRawInfo&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDAYOFMN_OFFSET))(EA4F97DD668BF1E6, A9175763E7088336, E65F6A9A75329EE3, E6CA5581C2B663C1);
		}

		static ::System::Boolean HandleTimeZone(::System::__DTString& B672955B96487E21, ::System::DateTimeResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::DateTimeResult&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_HANDLETIMEZONE_OFFSET))(B672955B96487E21, EA4F97DD668BF1E6);
		}

		static ::System::Boolean Lex(::System::DateTimeParse_DS F8FC83C6D2A4E009, ::System::__DTString& B672955B96487E21, ::System::DateTimeToken& F0960EA11F04151B, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Globalization::DateTimeFormatInfo*& E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles A9175763E7088336)
		{
			return ((::System::Boolean(*)(::System::DateTimeParse_DS, ::System::__DTString&, ::System::DateTimeToken&, ::System::DateTimeRawInfo&, ::System::DateTimeResult&, ::System::Globalization::DateTimeFormatInfo*&, ::System::Globalization::DateTimeStyles))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_LEX_OFFSET))(F8FC83C6D2A4E009, B672955B96487E21, F0960EA11F04151B, E65F6A9A75329EE3, EA4F97DD668BF1E6, E6CA5581C2B663C1, A9175763E7088336);
		}

		static ::System::Boolean GetHebrewDayOfNM(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETHEBREWDAYOFNM_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3, E6CA5581C2B663C1);
		}

		static ::System::Boolean MatchAbbreviatedTimeMark(::System::__DTString& B672955B96487E21, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::DateTimeParse_TM& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Globalization::DateTimeFormatInfo*, ::System::DateTimeParse_TM&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_MATCHABBREVIATEDTIMEMARK_OFFSET))(B672955B96487E21, E6CA5581C2B663C1, EA4F97DD668BF1E6);
		}

		static ::System::Boolean ParseSign(::System::__DTString& B672955B96487E21, ::System::Boolean& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSESIGN_OFFSET))(B672955B96487E21, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryParse(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles A9175763E7088336, ::System::DateTimeResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles, ::System::DateTimeResult&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_TRYPARSE_OFFSET))(F26414C46C419C55, E6CA5581C2B663C1, A9175763E7088336, EA4F97DD668BF1E6);
		}

		static ::System::Boolean GetDateOfDSN(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDATEOFDSN_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3);
		}

		static ::System::Boolean TryParseExactMultiple(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::Il2CppArray<::System::String*>* ADFF5DC5407C59CD, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles BF5A4BA0841CCB5A, ::System::DateTime& EA4F97DD668BF1E6, ::System::TimeSpan& A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::Il2CppArray<::System::String*>*, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles, ::System::DateTime&, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_TRYPARSEEXACTMULTIPLE_OFFSET))(F26414C46C419C55, ADFF5DC5407C59CD, E6CA5581C2B663C1, BF5A4BA0841CCB5A, EA4F97DD668BF1E6, A9B543FB0CE9D405);
		}

		static ::System::Boolean GetDayOfNNY(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDAYOFNNY_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3, E6CA5581C2B663C1);
		}

		static ::System::Boolean GetTimeOfNN(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETTIMEOFNN_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3);
		}

		static ::System::Boolean GetMonthDayOrder(::System::String* F6142D0129E5F19C, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Int32& B19C2ED150CD1A7C)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Globalization::DateTimeFormatInfo*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETMONTHDAYORDER_OFFSET))(F6142D0129E5F19C, E6CA5581C2B663C1, B19C2ED150CD1A7C);
		}

		static ::System::Boolean TryParseExactMultiple_1(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::Il2CppArray<::System::String*>* ADFF5DC5407C59CD, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles BF5A4BA0841CCB5A, ::System::DateTimeResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::Il2CppArray<::System::String*>*, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles, ::System::DateTimeResult&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_TRYPARSEEXACTMULTIPLE_1_OFFSET))(F26414C46C419C55, ADFF5DC5407C59CD, E6CA5581C2B663C1, BF5A4BA0841CCB5A, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryParseQuoteString(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Int32 AF78CCBDE604A425, ::System::Text::StringBuilder* EA4F97DD668BF1E6, ::System::Int32& BF798E0D241BE291)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32, ::System::Text::StringBuilder*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_TRYPARSEQUOTESTRING_OFFSET))(FE25F91B8C8E97FF, AF78CCBDE604A425, EA4F97DD668BF1E6, BF798E0D241BE291);
		}

		static ::System::Boolean GetYearMonthOrder(::System::String* F6142D0129E5F19C, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Int32& B19C2ED150CD1A7C)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Globalization::DateTimeFormatInfo*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETYEARMONTHORDER_OFFSET))(F6142D0129E5F19C, E6CA5581C2B663C1, B19C2ED150CD1A7C);
		}

		static ::System::Boolean ProcessTerminalState(::System::DateTimeParse_DS F8FC83C6D2A4E009, ::System::__DTString& B672955B96487E21, ::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Globalization::DateTimeStyles& A9175763E7088336, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::DateTimeParse_DS, ::System::__DTString&, ::System::DateTimeResult&, ::System::Globalization::DateTimeStyles&, ::System::DateTimeRawInfo&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PROCESSTERMINALSTATE_OFFSET))(F8FC83C6D2A4E009, B672955B96487E21, EA4F97DD668BF1E6, A9175763E7088336, E65F6A9A75329EE3, E6CA5581C2B663C1);
		}

		static ::System::Boolean MatchWord(::System::__DTString& B672955B96487E21, ::System::String* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_MATCHWORD_OFFSET))(B672955B96487E21, A729875DF9D84702);
		}

		static ::System::Boolean DoStrictParse(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::ReadOnlySpan_1<::System::Char> B123E2EFA5EEA7E1, ::System::Globalization::DateTimeStyles A9175763E7088336, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::DateTimeResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeStyles, ::System::Globalization::DateTimeFormatInfo*, ::System::DateTimeResult&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_DOSTRICTPARSE_OFFSET))(F26414C46C419C55, B123E2EFA5EEA7E1, A9175763E7088336, E6CA5581C2B663C1, EA4F97DD668BF1E6);
		}

		static ::System::Boolean GetDayOfYNN(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDAYOFYNN_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3, E6CA5581C2B663C1);
		}

		static ::System::DateTime GetDateTimeNow(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Globalization::DateTimeStyles& A9175763E7088336)
		{
			return ((::System::DateTime(*)(::System::DateTimeResult&, ::System::Globalization::DateTimeStyles&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDATETIMENOW_OFFSET))(EA4F97DD668BF1E6, A9175763E7088336);
		}

		static ::System::Boolean SetDateYMD(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Int32 A8279C9407222B8F, ::System::Int32 B981457F6E121E57, ::System::Int32 A17A69A25B12D3C3)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_SETDATEYMD_OFFSET))(EA4F97DD668BF1E6, A8279C9407222B8F, B981457F6E121E57, A17A69A25B12D3C3);
		}

		static ::System::Boolean TryParse_1(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles A9175763E7088336, ::System::DateTime& EA4F97DD668BF1E6, ::System::TimeSpan& A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles, ::System::DateTime&, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_TRYPARSE_1_OFFSET))(F26414C46C419C55, E6CA5581C2B663C1, A9175763E7088336, EA4F97DD668BF1E6, A9B543FB0CE9D405);
		}

		static ::System::Boolean TryAdjustYear(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Int32 A8279C9407222B8F, ::System::Int32& FECC20E95E691A0A)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_TRYADJUSTYEAR_OFFSET))(EA4F97DD668BF1E6, A8279C9407222B8F, FECC20E95E691A0A);
		}

		static ::System::Boolean ParseTimeZoneOffset(::System::__DTString& B672955B96487E21, ::System::Int32 E79DE4D13BA0C0E0, ::System::TimeSpan& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Int32, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSETIMEZONEOFFSET_OFFSET))(B672955B96487E21, E79DE4D13BA0C0E0, EA4F97DD668BF1E6);
		}

		static ::System::Boolean ProcessDateTimeSuffix(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::DateTimeToken& F0960EA11F04151B)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&, ::System::DateTimeToken&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PROCESSDATETIMESUFFIX_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3, F0960EA11F04151B);
		}

		static ::System::Boolean ParseDigits(::System::__DTString& B672955B96487E21, ::System::Int32 FA08C6B118EB49FA, ::System::Int32 B8E01A86D511B90B, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSEDIGITS_OFFSET))(B672955B96487E21, FA08C6B118EB49FA, B8E01A86D511B90B, EA4F97DD668BF1E6);
		}

		static ::System::Boolean ParseJapaneseEraStart(::System::__DTString& B672955B96487E21, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSEJAPANESEERASTART_OFFSET))(B672955B96487E21, E6CA5581C2B663C1);
		}

		static ::System::Boolean ParseISO8601(::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::__DTString& B672955B96487E21, ::System::Globalization::DateTimeStyles A9175763E7088336, ::System::DateTimeResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::DateTimeRawInfo&, ::System::__DTString&, ::System::Globalization::DateTimeStyles, ::System::DateTimeResult&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSEISO8601_OFFSET))(E65F6A9A75329EE3, B672955B96487E21, A9175763E7088336, EA4F97DD668BF1E6);
		}

		static ::System::Boolean GetDayOfYMN(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDAYOFYMN_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3);
		}

		static ::System::Boolean GetTimeOfN(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETTIMEOFN_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3);
		}

		static ::System::Boolean GetTimeOfNNN(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETTIMEOFNNN_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3);
		}

		static ::System::Void AdjustTimeMark(::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::DateTimeRawInfo& E65F6A9A75329EE3)
		{
			return ((::System::Void(*)(::System::Globalization::DateTimeFormatInfo*, ::System::DateTimeRawInfo&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_ADJUSTTIMEMARK_OFFSET))(E6CA5581C2B663C1, E65F6A9A75329EE3);
		}

		static ::System::DateTime ParseExact(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles BF5A4BA0841CCB5A, ::System::TimeSpan& A9B543FB0CE9D405)
		{
			return ((::System::DateTime(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSEEXACT_OFFSET))(F26414C46C419C55, FE25F91B8C8E97FF, E6CA5581C2B663C1, BF5A4BA0841CCB5A, A9B543FB0CE9D405);
		}

		static ::System::Boolean VerifyValidPunctuation(::System::__DTString& B672955B96487E21)
		{
			return ((::System::Boolean(*)(::System::__DTString&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_VERIFYVALIDPUNCTUATION_OFFSET))(B672955B96487E21);
		}

		static ::System::Boolean SetDateDMY(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Int32 A17A69A25B12D3C3, ::System::Int32 B981457F6E121E57, ::System::Int32 A8279C9407222B8F)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_SETDATEDMY_OFFSET))(EA4F97DD668BF1E6, A17A69A25B12D3C3, B981457F6E121E57, A8279C9407222B8F);
		}

		static ::System::Boolean GetTimeZoneName(::System::__DTString& B672955B96487E21)
		{
			return ((::System::Boolean(*)(::System::__DTString&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETTIMEZONENAME_OFFSET))(B672955B96487E21);
		}

		static ::System::Boolean DateTimeOffsetTimeZonePostProcessing(::System::__DTString& B672955B96487E21, ::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Globalization::DateTimeStyles A9175763E7088336)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::DateTimeResult&, ::System::Globalization::DateTimeStyles))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_DATETIMEOFFSETTIMEZONEPOSTPROCESSING_OFFSET))(B672955B96487E21, EA4F97DD668BF1E6, A9175763E7088336);
		}

		static ::System::DateTime ParseExact_1(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles BF5A4BA0841CCB5A)
		{
			return ((::System::DateTime(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSEEXACT_1_OFFSET))(F26414C46C419C55, FE25F91B8C8E97FF, E6CA5581C2B663C1, BF5A4BA0841CCB5A);
		}

		static ::System::Boolean SetDateMDY(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Int32 B981457F6E121E57, ::System::Int32 A17A69A25B12D3C3, ::System::Int32 A8279C9407222B8F)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_SETDATEMDY_OFFSET))(EA4F97DD668BF1E6, B981457F6E121E57, A17A69A25B12D3C3, A8279C9407222B8F);
		}

		static ::System::Boolean TryParseExact(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles BF5A4BA0841CCB5A, ::System::DateTimeResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles, ::System::DateTimeResult&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_TRYPARSEEXACT_OFFSET))(F26414C46C419C55, FE25F91B8C8E97FF, E6CA5581C2B663C1, BF5A4BA0841CCB5A, EA4F97DD668BF1E6);
		}

		static ::System::DateTime Parse(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles A9175763E7088336)
		{
			return ((::System::DateTime(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSE_OFFSET))(F26414C46C419C55, E6CA5581C2B663C1, A9175763E7088336);
		}

		static ::System::Boolean TryParseExact_1(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles BF5A4BA0841CCB5A, ::System::DateTime& EA4F97DD668BF1E6, ::System::TimeSpan& A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles, ::System::DateTime&, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_TRYPARSEEXACT_1_OFFSET))(F26414C46C419C55, FE25F91B8C8E97FF, E6CA5581C2B663C1, BF5A4BA0841CCB5A, EA4F97DD668BF1E6, A9B543FB0CE9D405);
		}

		static ::System::Globalization::Calendar* GetJapaneseCalendarDefaultInstance()
		{
			return ((::System::Globalization::Calendar*(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETJAPANESECALENDARDEFAULTINSTANCE_OFFSET))();
		}

		static ::System::DateTime Parse_1(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles A9175763E7088336, ::System::TimeSpan& A9B543FB0CE9D405)
		{
			return ((::System::DateTime(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSE_1_OFFSET))(F26414C46C419C55, E6CA5581C2B663C1, A9175763E7088336, A9B543FB0CE9D405);
		}

		static ::System::Boolean ParseFraction(::System::__DTString& B672955B96487E21, ::System::Double& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Double&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSEFRACTION_OFFSET))(B672955B96487E21, EA4F97DD668BF1E6);
		}

		static ::System::Boolean MatchAbbreviatedMonthName(::System::__DTString& B672955B96487E21, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Globalization::DateTimeFormatInfo*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_MATCHABBREVIATEDMONTHNAME_OFFSET))(B672955B96487E21, E6CA5581C2B663C1, EA4F97DD668BF1E6);
		}

		static ::System::Boolean CheckDefaultDateTime(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Globalization::Calendar*& BE7294B2E0E040A3, ::System::Globalization::DateTimeStyles A9175763E7088336)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::Globalization::Calendar*&, ::System::Globalization::DateTimeStyles))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_CHECKDEFAULTDATETIME_OFFSET))(EA4F97DD668BF1E6, BE7294B2E0E040A3, A9175763E7088336);
		}

		static ::System::String* ExpandPredefinedFormat(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::DateTimeFormatInfo*& E6CA5581C2B663C1, ::System::ParsingInfo& B2A36F9F75AF1650, ::System::DateTimeResult& EA4F97DD668BF1E6)
		{
			return ((::System::String*(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*&, ::System::ParsingInfo&, ::System::DateTimeResult&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_EXPANDPREDEFINEDFORMAT_OFFSET))(FE25F91B8C8E97FF, E6CA5581C2B663C1, B2A36F9F75AF1650, EA4F97DD668BF1E6);
		}

		static ::System::Boolean CheckNewValue(::System::Int32& B369914EFD0DE513, ::System::Int32 ECDDFC3D05167075, ::System::Char EEC3331BCC0778EA, ::System::DateTimeResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Int32&, ::System::Int32, ::System::Char, ::System::DateTimeResult&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_CHECKNEWVALUE_OFFSET))(B369914EFD0DE513, ECDDFC3D05167075, EEC3331BCC0778EA, EA4F97DD668BF1E6);
		}

		static ::System::Boolean GetDayOfYN(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDAYOFYN_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3);
		}

		static ::System::Boolean MatchHebrewDigits(::System::__DTString& B672955B96487E21, ::System::Int32 B0E6FBDF80AD9994, ::System::Int32& AE15C5AA9A92795E)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_MATCHHEBREWDIGITS_OFFSET))(B672955B96487E21, B0E6FBDF80AD9994, AE15C5AA9A92795E);
		}

		static ::System::Void GetDefaultYear(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Globalization::DateTimeStyles& A9175763E7088336)
		{
			return ((::System::Void(*)(::System::DateTimeResult&, ::System::Globalization::DateTimeStyles&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDEFAULTYEAR_OFFSET))(EA4F97DD668BF1E6, A9175763E7088336);
		}

		static ::System::Exception* GetDateTimeParseException(::System::DateTimeResult& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::DateTimeResult&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDATETIMEPARSEEXCEPTION_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Boolean GetDayOfNM(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Globalization::DateTimeStyles& A9175763E7088336, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::Globalization::DateTimeStyles&, ::System::DateTimeRawInfo&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDAYOFNM_OFFSET))(EA4F97DD668BF1E6, A9175763E7088336, E65F6A9A75329EE3, E6CA5581C2B663C1);
		}

		static ::System::Boolean MatchTimeMark(::System::__DTString& B672955B96487E21, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::DateTimeParse_TM& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Globalization::DateTimeFormatInfo*, ::System::DateTimeParse_TM&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_MATCHTIMEMARK_OFFSET))(B672955B96487E21, E6CA5581C2B663C1, EA4F97DD668BF1E6);
		}

		static ::System::Boolean MatchAbbreviatedDayName(::System::__DTString& B672955B96487E21, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Globalization::DateTimeFormatInfo*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_MATCHABBREVIATEDDAYNAME_OFFSET))(B672955B96487E21, E6CA5581C2B663C1, EA4F97DD668BF1E6);
		}

		static ::System::DateTime ParseExactMultiple(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::Il2CppArray<::System::String*>* ADFF5DC5407C59CD, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles BF5A4BA0841CCB5A)
		{
			return ((::System::DateTime(*)(::System::ReadOnlySpan_1<::System::Char>, ::Il2CppArray<::System::String*>*, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSEEXACTMULTIPLE_OFFSET))(F26414C46C419C55, ADFF5DC5407C59CD, E6CA5581C2B663C1, BF5A4BA0841CCB5A);
		}

		static ::System::Boolean MatchEraName(::System::__DTString& B672955B96487E21, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Globalization::DateTimeFormatInfo*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_MATCHERANAME_OFFSET))(B672955B96487E21, E6CA5581C2B663C1, EA4F97DD668BF1E6);
		}

		static ::System::Boolean AdjustHour(::System::Int32& F9ACC4BB8FA88FC2, ::System::DateTimeParse_TM E1931FDDDB8DB581)
		{
			return ((::System::Boolean(*)(::System::Int32&, ::System::DateTimeParse_TM))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_ADJUSTHOUR_OFFSET))(F9ACC4BB8FA88FC2, E1931FDDDB8DB581);
		}

		static ::System::Boolean GetYearMonthDayOrder(::System::String* F24C7D8B325E8D05, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Int32& B19C2ED150CD1A7C)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Globalization::DateTimeFormatInfo*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETYEARMONTHDAYORDER_OFFSET))(F24C7D8B325E8D05, E6CA5581C2B663C1, B19C2ED150CD1A7C);
		}

		static ::System::Boolean ProcessHebrewTerminalState(::System::DateTimeParse_DS F8FC83C6D2A4E009, ::System::__DTString& B672955B96487E21, ::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Globalization::DateTimeStyles& A9175763E7088336, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::DateTimeParse_DS, ::System::__DTString&, ::System::DateTimeResult&, ::System::Globalization::DateTimeStyles&, ::System::DateTimeRawInfo&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PROCESSHEBREWTERMINALSTATE_OFFSET))(F8FC83C6D2A4E009, B672955B96487E21, EA4F97DD668BF1E6, A9175763E7088336, E65F6A9A75329EE3, E6CA5581C2B663C1);
		}

		static ::System::Boolean GetDateOfNDS(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDATEOFNDS_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3);
		}

		static ::System::Boolean ParseFractionExact(::System::__DTString& B672955B96487E21, ::System::Int32 B8E01A86D511B90B, ::System::Double& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Int32, ::System::Double&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSEFRACTIONEXACT_OFFSET))(B672955B96487E21, B8E01A86D511B90B, EA4F97DD668BF1E6);
		}

		static ::System::Boolean SetDateYDM(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Int32 A8279C9407222B8F, ::System::Int32 A17A69A25B12D3C3, ::System::Int32 B981457F6E121E57)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_SETDATEYDM_OFFSET))(EA4F97DD668BF1E6, A8279C9407222B8F, A17A69A25B12D3C3, B981457F6E121E57);
		}

		static ::System::Boolean ParseByFormat(::System::__DTString& B672955B96487E21, ::System::__DTString& FE25F91B8C8E97FF, ::System::ParsingInfo& B2A36F9F75AF1650, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::DateTimeResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::__DTString&, ::System::ParsingInfo&, ::System::Globalization::DateTimeFormatInfo*, ::System::DateTimeResult&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSEBYFORMAT_OFFSET))(B672955B96487E21, FE25F91B8C8E97FF, B2A36F9F75AF1650, E6CA5581C2B663C1, EA4F97DD668BF1E6);
		}

		static ::System::Boolean IsDigit(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_ISDIGIT_OFFSET))(FB8C9B6D1B255601);
		}

		static ::System::Boolean TryParseExact_2(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles BF5A4BA0841CCB5A, ::System::DateTime& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles, ::System::DateTime&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_TRYPARSEEXACT_2_OFFSET))(F26414C46C419C55, FE25F91B8C8E97FF, E6CA5581C2B663C1, BF5A4BA0841CCB5A, EA4F97DD668BF1E6);
		}

		static ::System::Globalization::Calendar* GetTaiwanCalendarDefaultInstance()
		{
			return ((::System::Globalization::Calendar*(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETTAIWANCALENDARDEFAULTINSTANCE_OFFSET))();
		}

		static ::System::Boolean GetDayOfNN(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Globalization::DateTimeStyles& A9175763E7088336, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::Globalization::DateTimeStyles&, ::System::DateTimeRawInfo&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDAYOFNN_OFFSET))(EA4F97DD668BF1E6, A9175763E7088336, E65F6A9A75329EE3, E6CA5581C2B663C1);
		}

		static ::System::Boolean ParseDigits_1(::System::__DTString& B672955B96487E21, ::System::Int32 B0E6FBDF80AD9994, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSEDIGITS_1_OFFSET))(B672955B96487E21, B0E6FBDF80AD9994, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryParse_2(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Globalization::DateTimeStyles A9175763E7088336, ::System::DateTime& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::Globalization::DateTimeStyles, ::System::DateTime&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_TRYPARSE_2_OFFSET))(F26414C46C419C55, E6CA5581C2B663C1, A9175763E7088336, EA4F97DD668BF1E6);
		}

		static ::System::Boolean GetDateOfNNDS(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDATEOFNNDS_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3, E6CA5581C2B663C1);
		}

		static ::System::Boolean AdjustTimeZoneToLocal(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Boolean A7EB200EAF33A71F)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_ADJUSTTIMEZONETOLOCAL_OFFSET))(EA4F97DD668BF1E6, A7EB200EAF33A71F);
		}

		static ::System::Boolean MatchMonthName(::System::__DTString& B672955B96487E21, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::Globalization::DateTimeFormatInfo*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_MATCHMONTHNAME_OFFSET))(B672955B96487E21, E6CA5581C2B663C1, EA4F97DD668BF1E6);
		}

		static ::System::Boolean GetDayOfYM(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDAYOFYM_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3);
		}

		static ::System::Boolean ParseTimeZone(::System::__DTString& B672955B96487E21, ::System::TimeSpan& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_PARSETIMEZONE_OFFSET))(B672955B96487E21, EA4F97DD668BF1E6);
		}

		static ::System::Boolean DetermineTimeZoneAdjustments(::System::__DTString& B672955B96487E21, ::System::DateTimeResult& EA4F97DD668BF1E6, ::System::Globalization::DateTimeStyles A9175763E7088336, ::System::Boolean A7EB200EAF33A71F)
		{
			return ((::System::Boolean(*)(::System::__DTString&, ::System::DateTimeResult&, ::System::Globalization::DateTimeStyles, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_DETERMINETIMEZONEADJUSTMENTS_OFFSET))(B672955B96487E21, EA4F97DD668BF1E6, A9175763E7088336, A7EB200EAF33A71F);
		}

		static ::System::Boolean AdjustTimeZoneToUniversal(::System::DateTimeResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_ADJUSTTIMEZONETOUNIVERSAL_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Boolean GetDayOfNNN(::System::DateTimeResult& EA4F97DD668BF1E6, ::System::DateTimeRawInfo& E65F6A9A75329EE3, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Boolean(*)(::System::DateTimeResult&, ::System::DateTimeRawInfo&, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE_GETDAYOFNNN_OFFSET))(EA4F97DD668BF1E6, E65F6A9A75329EE3, E6CA5581C2B663C1);
		}
	};
}
