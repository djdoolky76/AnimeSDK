#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/DateTimeOffset.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_XML_BINXMLDATETIME_BREAKDOWNXSDDATETIME_OFFSET UNITYSDK_OFFSET(0x1497AC50)
#define SYSTEM_XML_BINXMLDATETIME_BREAKDOWNXSDDATE_OFFSET UNITYSDK_OFFSET(0x1497BF30)
#define SYSTEM_XML_BINXMLDATETIME_BREAKDOWNXSDTIME_OFFSET UNITYSDK_OFFSET(0x1497BE00)
#define SYSTEM_XML_BINXMLDATETIME_GETFRACTIONS_1_OFFSET UNITYSDK_OFFSET(0x14979CA0)
#define SYSTEM_XML_BINXMLDATETIME_GETFRACTIONS_OFFSET UNITYSDK_OFFSET(0x1497A7C0)
#define SYSTEM_XML_BINXMLDATETIME_GETKATMAIDATETICKS_OFFSET UNITYSDK_OFFSET(0x1497AA10)
#define SYSTEM_XML_BINXMLDATETIME_GETKATMAITIMETICKS_OFFSET UNITYSDK_OFFSET(0x1497A1C0)
#define SYSTEM_XML_BINXMLDATETIME_GETKATMAITIMEZONETICKS_OFFSET UNITYSDK_OFFSET(0x1497B770)
#define SYSTEM_XML_BINXMLDATETIME_SQLDATETIMETODATETIME_OFFSET UNITYSDK_OFFSET(0x1497ABB0)
#define SYSTEM_XML_BINXMLDATETIME_SQLDATETIMETOSTRING_OFFSET UNITYSDK_OFFSET(0x1497C280)
#define SYSTEM_XML_BINXMLDATETIME_SQLSMALLDATETIMETODATETIME_OFFSET UNITYSDK_OFFSET(0x1497AAB0)
#define SYSTEM_XML_BINXMLDATETIME_SQLSMALLDATETIMETOSTRING_OFFSET UNITYSDK_OFFSET(0x1497B090)
#define SYSTEM_XML_BINXMLDATETIME_WRITE2DIG_OFFSET UNITYSDK_OFFSET(0x1497A160)
#define SYSTEM_XML_BINXMLDATETIME_WRITE3DEC_OFFSET UNITYSDK_OFFSET(0x1497B6B0)
#define SYSTEM_XML_BINXMLDATETIME_WRITE4DIGNEG_OFFSET UNITYSDK_OFFSET(0x1497AF60)
#define SYSTEM_XML_BINXMLDATETIME_WRITEDATE_OFFSET UNITYSDK_OFFSET(0x1497AE50)
#define SYSTEM_XML_BINXMLDATETIME_WRITETIMEFULLPRECISION_OFFSET UNITYSDK_OFFSET(0x14979DB0)
#define SYSTEM_XML_BINXMLDATETIME_WRITETIMEZONE_1_OFFSET UNITYSDK_OFFSET(0x1497A8C0)
#define SYSTEM_XML_BINXMLDATETIME_WRITETIMEZONE_OFFSET UNITYSDK_OFFSET(0x1497A030)
#define SYSTEM_XML_BINXMLDATETIME_WRITETIME_OFFSET UNITYSDK_OFFSET(0x1497B940)
#define SYSTEM_XML_BINXMLDATETIME_XSDDATETIMETOSTRING_OFFSET UNITYSDK_OFFSET(0x1497B7E0)
#define SYSTEM_XML_BINXMLDATETIME_XSDDATETOSTRING_OFFSET UNITYSDK_OFFSET(0x1497C760)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATEOFFSETTODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x1497C6F0)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATEOFFSETTOSTRING_OFFSET UNITYSDK_OFFSET(0x1497C4A0)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETIMEOFFSETTODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x1497B360)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETIMEOFFSETTOSTRING_OFFSET UNITYSDK_OFFSET(0x1497B460)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETIMETODATETIME_OFFSET UNITYSDK_OFFSET(0x14979A30)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETIMETOSTRING_OFFSET UNITYSDK_OFFSET(0x1497BB60)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETODATETIME_OFFSET UNITYSDK_OFFSET(0x1497B2B0)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETOSTRING_OFFSET UNITYSDK_OFFSET(0x1497B110)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAITIMEOFFSETTODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x1497A750)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAITIMEOFFSETTOSTRING_OFFSET UNITYSDK_OFFSET(0x1497A4F0)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAITIMETODATETIME_OFFSET UNITYSDK_OFFSET(0x14979920)
#define SYSTEM_XML_BINXMLDATETIME_XSDKATMAITIMETOSTRING_OFFSET UNITYSDK_OFFSET(0x14979AF0)
#define SYSTEM_XML_BINXMLDATETIME_XSDTIMETOSTRING_OFFSET UNITYSDK_OFFSET(0x1497C0D0)
#define SYSTEM_XML_BINXMLDATETIME__CCTOR_OFFSET UNITYSDK_OFFSET(0x1497C3E0)

namespace System::Xml
{
	inline static constexpr unsigned int BinXmlDateTime_TypeDefinitionIndex = 51156;

	class BinXmlDateTime : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_KatmaiTimeScaleMultiplicator()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BinXmlDateTime_TypeDefinitionIndex)->GetStaticField(0x26908, 2);
		}
		static ::System::Int32* StaticGet_SQLTicksPerHour()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BinXmlDateTime_TypeDefinitionIndex)->GetStaticField(0xA608, 1);
		}
		static ::System::Int32* StaticGet_SQLTicksPerDay()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BinXmlDateTime_TypeDefinitionIndex)->GetStaticField(0xA60C, 1);
		}
		static ::System::Double* StaticGet_SQLTicksPerMillisecond()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(BinXmlDateTime_TypeDefinitionIndex)->GetStaticField(0xA610, 1);
		}
		static ::System::Int32* StaticGet_SQLTicksPerMinute()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BinXmlDateTime_TypeDefinitionIndex)->GetStaticField(0xA618, 1);
		}
		static ::System::Int32* StaticGet_SQLTicksPerSecond()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BinXmlDateTime_TypeDefinitionIndex)->GetStaticField(0xA61C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME__CCTOR_OFFSET))();
		}

		static ::System::DateTime XsdKatmaiTimeToDateTime(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::DateTime(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAITIMETODATETIME_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::String* XsdKatmaiTimeToString(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAITIMETOSTRING_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::Void WriteTimeZone(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Boolean B5CAB745DCB21B0C, ::System::Int32 EBD6621559B306F5, ::System::Int32 B04B9FAB8C0083C9)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_WRITETIMEZONE_OFFSET))(F6B9AE4BB8478CD7, B5CAB745DCB21B0C, EBD6621559B306F5, B04B9FAB8C0083C9);
		}

		static ::System::Int64 GetKatmaiTimeTicks(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32& AF78CCBDE604A425)
		{
			return ((::System::Int64(*)(::Il2CppArray<::System::Byte>*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_GETKATMAITIMETICKS_OFFSET))(AB86B43DFE29D347, AF78CCBDE604A425);
		}

		static ::System::String* XsdKatmaiTimeOffsetToString(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAITIMEOFFSETTOSTRING_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::Int64 GetKatmaiDateTicks(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32& AF78CCBDE604A425)
		{
			return ((::System::Int64(*)(::Il2CppArray<::System::Byte>*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_GETKATMAIDATETICKS_OFFSET))(AB86B43DFE29D347, AF78CCBDE604A425);
		}

		static ::System::DateTime XsdKatmaiDateTimeToDateTime(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::DateTime(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETIMETODATETIME_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::DateTime SqlSmallDateTimeToDateTime(::System::Int16 A619F4305FCA0F5A, ::System::UInt16 EAE543226D0A104F)
		{
			return ((::System::DateTime(*)(::System::Int16, ::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_SQLSMALLDATETIMETODATETIME_OFFSET))(A619F4305FCA0F5A, EAE543226D0A104F);
		}

		static ::System::Void BreakDownXsdDateTime(::System::Int64 B46EDD121193FFAE, ::System::Int32& F954F329764998E4, ::System::Int32& A12914083B733117, ::System::Int32& A17A69A25B12D3C3, ::System::Int32& EBD6621559B306F5, ::System::Int32& B04B9FAB8C0083C9, ::System::Int32& FE0993540617BE66, ::System::Int32& BCBDA5566795C8E4)
		{
			return ((::System::Void(*)(::System::Int64, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_BREAKDOWNXSDDATETIME_OFFSET))(B46EDD121193FFAE, F954F329764998E4, A12914083B733117, A17A69A25B12D3C3, EBD6621559B306F5, B04B9FAB8C0083C9, FE0993540617BE66, BCBDA5566795C8E4);
		}

		static ::System::Void WriteDate(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 F954F329764998E4, ::System::Int32 A12914083B733117, ::System::Int32 A17A69A25B12D3C3)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_WRITEDATE_OFFSET))(F6B9AE4BB8478CD7, F954F329764998E4, A12914083B733117, A17A69A25B12D3C3);
		}

		static ::System::String* SqlSmallDateTimeToString(::System::Int16 A619F4305FCA0F5A, ::System::UInt16 EAE543226D0A104F)
		{
			return ((::System::String*(*)(::System::Int16, ::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_SQLSMALLDATETIMETOSTRING_OFFSET))(A619F4305FCA0F5A, EAE543226D0A104F);
		}

		static ::System::String* XsdKatmaiDateToString(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETOSTRING_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::DateTimeOffset XsdKatmaiTimeOffsetToDateTimeOffset(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::DateTimeOffset(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAITIMEOFFSETTODATETIMEOFFSET_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::DateTime SqlDateTimeToDateTime(::System::Int32 A619F4305FCA0F5A, ::System::UInt32 EAE543226D0A104F)
		{
			return ((::System::DateTime(*)(::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_SQLDATETIMETODATETIME_OFFSET))(A619F4305FCA0F5A, EAE543226D0A104F);
		}

		static ::System::String* XsdKatmaiDateTimeOffsetToString(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETIMEOFFSETTOSTRING_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::Void Write3Dec(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_WRITE3DEC_OFFSET))(F6B9AE4BB8478CD7, B46EDD121193FFAE);
		}

		static ::System::DateTime XsdKatmaiDateToDateTime(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::DateTime(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETODATETIME_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::Int64 GetKatmaiTimeZoneTicks(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Int64(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_GETKATMAITIMEZONETICKS_OFFSET))(AB86B43DFE29D347, AF78CCBDE604A425);
		}

		static ::System::String* XsdDateTimeToString(::System::Int64 B46EDD121193FFAE)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDDATETIMETOSTRING_OFFSET))(B46EDD121193FFAE);
		}

		static ::System::String* XsdKatmaiDateTimeToString(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETIMETOSTRING_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::Int32 GetFractions(::System::DateTimeOffset BD42F009B59E4028)
		{
			return ((::System::Int32(*)(::System::DateTimeOffset))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_GETFRACTIONS_OFFSET))(BD42F009B59E4028);
		}

		static ::System::Void BreakDownXsdTime(::System::Int64 B46EDD121193FFAE, ::System::Int32& EBD6621559B306F5, ::System::Int32& B04B9FAB8C0083C9, ::System::Int32& FE0993540617BE66, ::System::Int32& BCBDA5566795C8E4)
		{
			return ((::System::Void(*)(::System::Int64, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_BREAKDOWNXSDTIME_OFFSET))(B46EDD121193FFAE, EBD6621559B306F5, B04B9FAB8C0083C9, FE0993540617BE66, BCBDA5566795C8E4);
		}

		static ::System::Void BreakDownXsdDate(::System::Int64 B46EDD121193FFAE, ::System::Int32& F954F329764998E4, ::System::Int32& A12914083B733117, ::System::Int32& A17A69A25B12D3C3, ::System::Boolean& B5CAB745DCB21B0C, ::System::Int32& EBD6621559B306F5, ::System::Int32& B04B9FAB8C0083C9)
		{
			return ((::System::Void(*)(::System::Int64, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Boolean&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_BREAKDOWNXSDDATE_OFFSET))(B46EDD121193FFAE, F954F329764998E4, A12914083B733117, A17A69A25B12D3C3, B5CAB745DCB21B0C, EBD6621559B306F5, B04B9FAB8C0083C9);
		}

		static ::System::String* XsdTimeToString(::System::Int64 B46EDD121193FFAE)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDTIMETOSTRING_OFFSET))(B46EDD121193FFAE);
		}

		static ::System::String* SqlDateTimeToString(::System::Int32 A619F4305FCA0F5A, ::System::UInt32 EAE543226D0A104F)
		{
			return ((::System::String*(*)(::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_SQLDATETIMETOSTRING_OFFSET))(A619F4305FCA0F5A, EAE543226D0A104F);
		}

		static ::System::Void Write4DigNeg(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_WRITE4DIGNEG_OFFSET))(F6B9AE4BB8478CD7, B46EDD121193FFAE);
		}

		static ::System::Void WriteTime(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 EBD6621559B306F5, ::System::Int32 B04B9FAB8C0083C9, ::System::Int32 FE0993540617BE66, ::System::Int32 BCBDA5566795C8E4)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_WRITETIME_OFFSET))(F6B9AE4BB8478CD7, EBD6621559B306F5, B04B9FAB8C0083C9, FE0993540617BE66, BCBDA5566795C8E4);
		}

		static ::System::Void Write2Dig(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_WRITE2DIG_OFFSET))(F6B9AE4BB8478CD7, B46EDD121193FFAE);
		}

		static ::System::String* XsdKatmaiDateOffsetToString(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATEOFFSETTOSTRING_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::Int32 GetFractions_1(::System::DateTime BD42F009B59E4028)
		{
			return ((::System::Int32(*)(::System::DateTime))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_GETFRACTIONS_1_OFFSET))(BD42F009B59E4028);
		}

		static ::System::DateTimeOffset XsdKatmaiDateTimeOffsetToDateTimeOffset(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::DateTimeOffset(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATETIMEOFFSETTODATETIMEOFFSET_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::DateTimeOffset XsdKatmaiDateOffsetToDateTimeOffset(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::DateTimeOffset(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDKATMAIDATEOFFSETTODATETIMEOFFSET_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::Void WriteTimeFullPrecision(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 EBD6621559B306F5, ::System::Int32 B04B9FAB8C0083C9, ::System::Int32 FE0993540617BE66, ::System::Int32 EA0B8654C5B4B1E9)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_WRITETIMEFULLPRECISION_OFFSET))(F6B9AE4BB8478CD7, EBD6621559B306F5, B04B9FAB8C0083C9, FE0993540617BE66, EA0B8654C5B4B1E9);
		}

		static ::System::Void WriteTimeZone_1(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::TimeSpan F28F9024A73369BF)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_WRITETIMEZONE_1_OFFSET))(F6B9AE4BB8478CD7, F28F9024A73369BF);
		}

		static ::System::String* XsdDateToString(::System::Int64 B46EDD121193FFAE)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLDATETIME_XSDDATETOSTRING_OFFSET))(B46EDD121193FFAE);
		}
	};
}
