#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/DateFormatHandling.h"
#include "unitysdk/Newtonsoft/Json/DateTimeZoneHandling.h"
#include "unitysdk/System/Xml/XmlDateTimeSerializationMode.h"
#include "unitysdk/System/DateTimeKind.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Newtonsoft/Json/Utilities/DateTimeParser.h"
#include "unitysdk/Newtonsoft/Json/Utilities/StringReference.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/DateTimeOffset.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class String; }
namespace System::Globalization { class CultureInfo; }
namespace System::IO { class TextWriter; }

#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_1_OFFSET UNITYSDK_OFFSET(0x1448D570)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_2_OFFSET UNITYSDK_OFFSET(0x1448AB30)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_OFFSET UNITYSDK_OFFSET(0x1448CD70)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTJAVASCRIPTTICKSTODATETIME_OFFSET UNITYSDK_OFFSET(0x1448BCF0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_COPYINTTOCHARARRAY_OFFSET UNITYSDK_OFFSET(0x1448E550)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CREATEDATETIME_OFFSET UNITYSDK_OFFSET(0x1448D0E0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_ENSUREDATETIME_OFFSET UNITYSDK_OFFSET(0x1448BD90)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_GETDATEVALUES_OFFSET UNITYSDK_OFFSET(0x1448D3B0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_GETUTCOFFSET_OFFSET UNITYSDK_OFFSET(0x1448A550)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_SWITCHTOLOCALTIME_OFFSET UNITYSDK_OFFSET(0x1448E2E0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_SWITCHTOUTCTIME_OFFSET UNITYSDK_OFFSET(0x1448E450)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOSERIALIZATIONMODE_OFFSET UNITYSDK_OFFSET(0x1448D2A0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOUNIVERSALTICKS_1_OFFSET UNITYSDK_OFFSET(0x1448CE10)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOUNIVERSALTICKS_OFFSET UNITYSDK_OFFSET(0x1448A5B0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEEXACT_OFFSET UNITYSDK_OFFSET(0x1448D330)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEISO_OFFSET UNITYSDK_OFFSET(0x1448D890)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEMICROSOFT_OFFSET UNITYSDK_OFFSET(0x1448B910)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETEXACT_OFFSET UNITYSDK_OFFSET(0x1448CD00)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETISO_OFFSET UNITYSDK_OFFSET(0x1448C570)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETMICROSOFT_OFFSET UNITYSDK_OFFSET(0x1448C3B0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSET_1_OFFSET UNITYSDK_OFFSET(0x1448E5D0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x1448C140)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIME_1_OFFSET UNITYSDK_OFFSET(0x1448E070)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIME_OFFSET UNITYSDK_OFFSET(0x1448D610)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEMICROSOFTDATE_OFFSET UNITYSDK_OFFSET(0x1448BBC0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYREADOFFSET_OFFSET UNITYSDK_OFFSET(0x1448B720)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_UNIVERSALTICKSTOJAVASCRIPTTICKS_OFFSET UNITYSDK_OFFSET(0x1448CF00)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMEOFFSETSTRING_OFFSET UNITYSDK_OFFSET(0x1448B440)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x1448AC10)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMESTRING_1_OFFSET UNITYSDK_OFFSET(0x1448A740)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMESTRING_OFFSET UNITYSDK_OFFSET(0x1448A620)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDEFAULTISODATE_OFFSET UNITYSDK_OFFSET(0x1448AE40)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1448B640)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int DateTimeUtils_TypeDefinitionIndex = 55568;

	class DateTimeUtils : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_DaysToMonth365()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DateTimeUtils_TypeDefinitionIndex)->GetStaticField(0x24E10, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_DaysToMonth366()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DateTimeUtils_TypeDefinitionIndex)->GetStaticField(0x24E18, 2);
		}
		static ::System::Int64* StaticGet_InitialJavaScriptDateTicks()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(DateTimeUtils_TypeDefinitionIndex)->GetStaticField(0xA078, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS__CCTOR_OFFSET))();
		}

		static ::System::TimeSpan GetUtcOffset(::System::DateTime AA42009FA25CF70C)
		{
			return ((::System::TimeSpan(*)(::System::DateTime))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_GETUTCOFFSET_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Int64 ToUniversalTicks(::System::DateTime A9B4E70B5842A142, ::System::TimeSpan A9B543FB0CE9D405)
		{
			return ((::System::Int64(*)(::System::DateTime, ::System::TimeSpan))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOUNIVERSALTICKS_OFFSET))(A9B4E70B5842A142, A9B543FB0CE9D405);
		}

		static ::System::Void WriteDateTimeString(::System::IO::TextWriter* B206610914361C19, ::System::DateTime E195662459BB85EA, ::Newtonsoft::Json::DateFormatHandling FE25F91B8C8E97FF, ::System::String* E5F8F44F1F5A93C9, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Void(*)(::System::IO::TextWriter*, ::System::DateTime, ::Newtonsoft::Json::DateFormatHandling, ::System::String*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMESTRING_OFFSET))(B206610914361C19, E195662459BB85EA, FE25F91B8C8E97FF, E5F8F44F1F5A93C9, B098E1F4900EE37A);
		}

		static ::System::Int32 WriteDateTimeString_1(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 BE821AEA28752116, ::System::DateTime E195662459BB85EA, ::System::Nullable_1<::System::TimeSpan> A9B543FB0CE9D405, ::System::DateTimeKind E5BF7136563FAB18, ::Newtonsoft::Json::DateFormatHandling FE25F91B8C8E97FF)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::DateTime, ::System::Nullable_1<::System::TimeSpan>, ::System::DateTimeKind, ::Newtonsoft::Json::DateFormatHandling))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMESTRING_1_OFFSET))(E301D22FEF806267, BE821AEA28752116, E195662459BB85EA, A9B543FB0CE9D405, E5BF7136563FAB18, FE25F91B8C8E97FF);
		}

		static ::System::Void WriteDateTimeOffsetString(::System::IO::TextWriter* B206610914361C19, ::System::DateTimeOffset E195662459BB85EA, ::Newtonsoft::Json::DateFormatHandling FE25F91B8C8E97FF, ::System::String* E5F8F44F1F5A93C9, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Void(*)(::System::IO::TextWriter*, ::System::DateTimeOffset, ::Newtonsoft::Json::DateFormatHandling, ::System::String*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMEOFFSETSTRING_OFFSET))(B206610914361C19, E195662459BB85EA, FE25F91B8C8E97FF, E5F8F44F1F5A93C9, B098E1F4900EE37A);
		}

		static ::System::Boolean TryReadOffset(::Newtonsoft::Json::Utilities::StringReference E287C473ABE3317C, ::System::Int32 B767C25FFE5994C1, ::System::TimeSpan& A9B543FB0CE9D405)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Utilities::StringReference, ::System::Int32, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYREADOFFSET_OFFSET))(E287C473ABE3317C, B767C25FFE5994C1, A9B543FB0CE9D405);
		}

		static ::System::Boolean TryParseDateTimeMicrosoft(::Newtonsoft::Json::Utilities::StringReference A2844BA7B3ADC246, ::Newtonsoft::Json::DateTimeZoneHandling E7C32BEE83DBF411, ::System::DateTime& BD42F009B59E4028)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Utilities::StringReference, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::DateTime&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEMICROSOFT_OFFSET))(A2844BA7B3ADC246, E7C32BEE83DBF411, BD42F009B59E4028);
		}

		static ::System::Boolean TryParseDateTimeOffset(::Newtonsoft::Json::Utilities::StringReference F26414C46C419C55, ::System::String* E111DB574C150522, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::DateTimeOffset& BD42F009B59E4028)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Utilities::StringReference, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTimeOffset&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSET_OFFSET))(F26414C46C419C55, E111DB574C150522, B098E1F4900EE37A, BD42F009B59E4028);
		}

		static ::System::Int64 ConvertDateTimeToJavaScriptTicks(::System::DateTime A9B4E70B5842A142, ::System::Boolean A940F0AE45C36692)
		{
			return ((::System::Int64(*)(::System::DateTime, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_OFFSET))(A9B4E70B5842A142, A940F0AE45C36692);
		}

		static ::System::Boolean TryParseDateTimeOffsetIso(::Newtonsoft::Json::Utilities::StringReference A2844BA7B3ADC246, ::System::DateTimeOffset& BD42F009B59E4028)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Utilities::StringReference, ::System::DateTimeOffset&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETISO_OFFSET))(A2844BA7B3ADC246, BD42F009B59E4028);
		}

		static ::System::Xml::XmlDateTimeSerializationMode ToSerializationMode(::System::DateTimeKind E5BF7136563FAB18)
		{
			return ((::System::Xml::XmlDateTimeSerializationMode(*)(::System::DateTimeKind))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOSERIALIZATIONMODE_OFFSET))(E5BF7136563FAB18);
		}

		static ::System::Boolean TryParseDateTimeOffsetExact(::System::String* A2844BA7B3ADC246, ::System::String* E111DB574C150522, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::DateTimeOffset& BD42F009B59E4028)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTimeOffset&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETEXACT_OFFSET))(A2844BA7B3ADC246, E111DB574C150522, B098E1F4900EE37A, BD42F009B59E4028);
		}

		static ::System::Boolean TryParseMicrosoftDate(::Newtonsoft::Json::Utilities::StringReference A2844BA7B3ADC246, ::System::Int64& B437C15346E8259F, ::System::TimeSpan& A9B543FB0CE9D405, ::System::DateTimeKind& E5BF7136563FAB18)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Utilities::StringReference, ::System::Int64&, ::System::TimeSpan&, ::System::DateTimeKind&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEMICROSOFTDATE_OFFSET))(A2844BA7B3ADC246, B437C15346E8259F, A9B543FB0CE9D405, E5BF7136563FAB18);
		}

		static ::System::Boolean TryParseDateTimeOffsetMicrosoft(::Newtonsoft::Json::Utilities::StringReference A2844BA7B3ADC246, ::System::DateTimeOffset& BD42F009B59E4028)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Utilities::StringReference, ::System::DateTimeOffset&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETMICROSOFT_OFFSET))(A2844BA7B3ADC246, BD42F009B59E4028);
		}

		static ::System::Int64 UniversalTicksToJavaScriptTicks(::System::Int64 EC38771782832F8D)
		{
			return ((::System::Int64(*)(::System::Int64))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_UNIVERSALTICKSTOJAVASCRIPTTICKS_OFFSET))(EC38771782832F8D);
		}

		static ::System::Boolean TryParseDateTimeExact(::System::String* A2844BA7B3ADC246, ::Newtonsoft::Json::DateTimeZoneHandling E7C32BEE83DBF411, ::System::String* E111DB574C150522, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::DateTime& BD42F009B59E4028)
		{
			return ((::System::Boolean(*)(::System::String*, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTime&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEEXACT_OFFSET))(A2844BA7B3ADC246, E7C32BEE83DBF411, E111DB574C150522, B098E1F4900EE37A, BD42F009B59E4028);
		}

		static ::System::DateTime CreateDateTime(::Newtonsoft::Json::Utilities::DateTimeParser EFC1660BE3DFD9C2)
		{
			return ((::System::DateTime(*)(::Newtonsoft::Json::Utilities::DateTimeParser))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CREATEDATETIME_OFFSET))(EFC1660BE3DFD9C2);
		}

		static ::System::Void GetDateValues(::System::DateTime FF9227944A21A510, ::System::Int32& A8279C9407222B8F, ::System::Int32& B981457F6E121E57, ::System::Int32& A17A69A25B12D3C3)
		{
			return ((::System::Void(*)(::System::DateTime, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_GETDATEVALUES_OFFSET))(FF9227944A21A510, A8279C9407222B8F, B981457F6E121E57, A17A69A25B12D3C3);
		}

		static ::System::Int64 ConvertDateTimeToJavaScriptTicks_1(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::Int64(*)(::System::DateTime))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_1_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::DateTime ConvertJavaScriptTicksToDateTime(::System::Int64 A7BC2292D8AF583C)
		{
			return ((::System::DateTime(*)(::System::Int64))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTJAVASCRIPTTICKSTODATETIME_OFFSET))(A7BC2292D8AF583C);
		}

		static ::System::Boolean TryParseDateTime(::Newtonsoft::Json::Utilities::StringReference F26414C46C419C55, ::Newtonsoft::Json::DateTimeZoneHandling E7C32BEE83DBF411, ::System::String* E111DB574C150522, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::DateTime& BD42F009B59E4028)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Utilities::StringReference, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTime&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIME_OFFSET))(F26414C46C419C55, E7C32BEE83DBF411, E111DB574C150522, B098E1F4900EE37A, BD42F009B59E4028);
		}

		static ::System::Boolean TryParseDateTime_1(::System::String* F26414C46C419C55, ::Newtonsoft::Json::DateTimeZoneHandling E7C32BEE83DBF411, ::System::String* E111DB574C150522, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::DateTime& BD42F009B59E4028)
		{
			return ((::System::Boolean(*)(::System::String*, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTime&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIME_1_OFFSET))(F26414C46C419C55, E7C32BEE83DBF411, E111DB574C150522, B098E1F4900EE37A, BD42F009B59E4028);
		}

		static ::System::DateTime SwitchToLocalTime(::System::DateTime E195662459BB85EA)
		{
			return ((::System::DateTime(*)(::System::DateTime))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_SWITCHTOLOCALTIME_OFFSET))(E195662459BB85EA);
		}

		static ::System::DateTime EnsureDateTime(::System::DateTime E195662459BB85EA, ::Newtonsoft::Json::DateTimeZoneHandling F43E5AC00A52C85D)
		{
			return ((::System::DateTime(*)(::System::DateTime, ::Newtonsoft::Json::DateTimeZoneHandling))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_ENSUREDATETIME_OFFSET))(E195662459BB85EA, F43E5AC00A52C85D);
		}

		static ::System::Int32 WriteDefaultIsoDate(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 BE821AEA28752116, ::System::DateTime BD42F009B59E4028)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::DateTime))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDEFAULTISODATE_OFFSET))(E301D22FEF806267, BE821AEA28752116, BD42F009B59E4028);
		}

		static ::System::Int64 ConvertDateTimeToJavaScriptTicks_2(::System::DateTime A9B4E70B5842A142, ::System::TimeSpan A9B543FB0CE9D405)
		{
			return ((::System::Int64(*)(::System::DateTime, ::System::TimeSpan))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_2_OFFSET))(A9B4E70B5842A142, A9B543FB0CE9D405);
		}

		static ::System::Boolean TryParseDateTimeOffset_1(::System::String* F26414C46C419C55, ::System::String* E111DB574C150522, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::DateTimeOffset& BD42F009B59E4028)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTimeOffset&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSET_1_OFFSET))(F26414C46C419C55, E111DB574C150522, B098E1F4900EE37A, BD42F009B59E4028);
		}

		static ::System::Int64 ToUniversalTicks_1(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::Int64(*)(::System::DateTime))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOUNIVERSALTICKS_1_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::DateTime SwitchToUtcTime(::System::DateTime E195662459BB85EA)
		{
			return ((::System::DateTime(*)(::System::DateTime))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_SWITCHTOUTCTIME_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean TryParseDateTimeIso(::Newtonsoft::Json::Utilities::StringReference A2844BA7B3ADC246, ::Newtonsoft::Json::DateTimeZoneHandling E7C32BEE83DBF411, ::System::DateTime& BD42F009B59E4028)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Utilities::StringReference, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::DateTime&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEISO_OFFSET))(A2844BA7B3ADC246, E7C32BEE83DBF411, BD42F009B59E4028);
		}

		static ::System::Void CopyIntToCharArray(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 BE821AEA28752116, ::System::Int32 E195662459BB85EA, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_COPYINTTOCHARARRAY_OFFSET))(E301D22FEF806267, BE821AEA28752116, E195662459BB85EA, BB005DE2F98DE661);
		}

		static ::System::Int32 WriteDateTimeOffset(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 BE821AEA28752116, ::System::TimeSpan A9B543FB0CE9D405, ::Newtonsoft::Json::DateFormatHandling FE25F91B8C8E97FF)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::TimeSpan, ::Newtonsoft::Json::DateFormatHandling))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMEOFFSET_OFFSET))(E301D22FEF806267, BE821AEA28752116, A9B543FB0CE9D405, FE25F91B8C8E97FF);
		}
	};
}
