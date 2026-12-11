#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/ExceptionType.h"
#include "unitysdk/System/Xml/XmlCharType.h"
#include "unitysdk/System/Xml/XmlDateTimeSerializationMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/DateTimeOffset.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class ArgumentException; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Text::RegularExpressions { class Regex; }

#define SYSTEM_XML_XMLCONVERT_CREATEALLDATETIMEFORMATS_OFFSET UNITYSDK_OFFSET(0x149ACF10)
#define SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_1_OFFSET UNITYSDK_OFFSET(0x149AD5E0)
#define SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_2_OFFSET UNITYSDK_OFFSET(0x149ACCF0)
#define SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_3_OFFSET UNITYSDK_OFFSET(0x149AE3D0)
#define SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x149A9C50)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_1_OFFSET UNITYSDK_OFFSET(0x149A9F50)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_2_OFFSET UNITYSDK_OFFSET(0x149AF9B0)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_OFFSET UNITYSDK_OFFSET(0x149A9D70)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_1_OFFSET UNITYSDK_OFFSET(0x149AE310)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_2_OFFSET UNITYSDK_OFFSET(0x149AAF70)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_OFFSET UNITYSDK_OFFSET(0x149AAF20)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDNAMEARGUMENTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x149AF670)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDNAMECHAREXCEPTION_OFFSET UNITYSDK_OFFSET(0x149AA720)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_1_OFFSET UNITYSDK_OFFSET(0x149AB2C0)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_2_OFFSET UNITYSDK_OFFSET(0x149AA350)
#define SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_OFFSET UNITYSDK_OFFSET(0x149AA2E0)
#define SYSTEM_XML_XMLCONVERT_DECODENAME_OFFSET UNITYSDK_OFFSET(0x149AE910)
#define SYSTEM_XML_XMLCONVERT_DOUBLETOINT64BITS_OFFSET UNITYSDK_OFFSET(0x149ADED0)
#define SYSTEM_XML_XMLCONVERT_ENCODELOCALNAME_OFFSET UNITYSDK_OFFSET(0x149AC210)
#define SYSTEM_XML_XMLCONVERT_ENCODENAME_1_OFFSET UNITYSDK_OFFSET(0x149B2E90)
#define SYSTEM_XML_XMLCONVERT_ENCODENAME_OFFSET UNITYSDK_OFFSET(0x149AC270)
#define SYSTEM_XML_XMLCONVERT_FROMBINHEXSTRING_1_OFFSET UNITYSDK_OFFSET(0x149A9B90)
#define SYSTEM_XML_XMLCONVERT_FROMBINHEXSTRING_OFFSET UNITYSDK_OFFSET(0x149A9AA0)
#define SYSTEM_XML_XMLCONVERT_FROMHEX_OFFSET UNITYSDK_OFFSET(0x149AF270)
#define SYSTEM_XML_XMLCONVERT_GET_ALLDATETIMEFORMATS_OFFSET UNITYSDK_OFFSET(0x149ACE90)
#define SYSTEM_XML_XMLCONVERT_ISNEGATIVEZERO_OFFSET UNITYSDK_OFFSET(0x149AA270)
#define SYSTEM_XML_XMLCONVERT_SPLITSTRING_OFFSET UNITYSDK_OFFSET(0x149ADF80)
#define SYSTEM_XML_XMLCONVERT_STREQUAL_OFFSET UNITYSDK_OFFSET(0x149AF3B0)
#define SYSTEM_XML_XMLCONVERT_SWITCHTOLOCALTIME_OFFSET UNITYSDK_OFFSET(0x149ABC70)
#define SYSTEM_XML_XMLCONVERT_SWITCHTOUTCTIME_OFFSET UNITYSDK_OFFSET(0x149A9FC0)
#define SYSTEM_XML_XMLCONVERT_TOBINHEXSTRING_OFFSET UNITYSDK_OFFSET(0x149ADEE0)
#define SYSTEM_XML_XMLCONVERT_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x149AB370)
#define SYSTEM_XML_XMLCONVERT_TOBYTE_OFFSET UNITYSDK_OFFSET(0x149B1430)
#define SYSTEM_XML_XMLCONVERT_TOCHAR_OFFSET UNITYSDK_OFFSET(0x149AD820)
#define SYSTEM_XML_XMLCONVERT_TODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x149ADDE0)
#define SYSTEM_XML_XMLCONVERT_TODATETIME_1_OFFSET UNITYSDK_OFFSET(0x149AFBF0)
#define SYSTEM_XML_XMLCONVERT_TODATETIME_2_OFFSET UNITYSDK_OFFSET(0x149B00D0)
#define SYSTEM_XML_XMLCONVERT_TODATETIME_OFFSET UNITYSDK_OFFSET(0x149ADDA0)
#define SYSTEM_XML_XMLCONVERT_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x149B19E0)
#define SYSTEM_XML_XMLCONVERT_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x149B1020)
#define SYSTEM_XML_XMLCONVERT_TOGUID_OFFSET UNITYSDK_OFFSET(0x149AAC30)
#define SYSTEM_XML_XMLCONVERT_TOINT16_OFFSET UNITYSDK_OFFSET(0x149AA970)
#define SYSTEM_XML_XMLCONVERT_TOINT32_OFFSET UNITYSDK_OFFSET(0x149B1600)
#define SYSTEM_XML_XMLCONVERT_TOINT64_OFFSET UNITYSDK_OFFSET(0x149AE790)
#define SYSTEM_XML_XMLCONVERT_TOINTEGER_OFFSET UNITYSDK_OFFSET(0x149B20D0)
#define SYSTEM_XML_XMLCONVERT_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x149AB260)
#define SYSTEM_XML_XMLCONVERT_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x149AD340)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_10_OFFSET UNITYSDK_OFFSET(0x149AF320)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_11_OFFSET UNITYSDK_OFFSET(0x149AF640)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_12_OFFSET UNITYSDK_OFFSET(0x149AF760)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_13_OFFSET UNITYSDK_OFFSET(0x149B0C30)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_14_OFFSET UNITYSDK_OFFSET(0x149B1350)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_15_OFFSET UNITYSDK_OFFSET(0x149B1380)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_16_OFFSET UNITYSDK_OFFSET(0x149B1490)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_17_OFFSET UNITYSDK_OFFSET(0x149B1B00)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x149AA0C0)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_2_OFFSET UNITYSDK_OFFSET(0x149AAC00)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_3_OFFSET UNITYSDK_OFFSET(0x149AAC50)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_4_OFFSET UNITYSDK_OFFSET(0x149AB810)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_5_OFFSET UNITYSDK_OFFSET(0x149AB820)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_6_OFFSET UNITYSDK_OFFSET(0x149AD8D0)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_7_OFFSET UNITYSDK_OFFSET(0x149ADE90)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_8_OFFSET UNITYSDK_OFFSET(0x149ADF60)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_9_OFFSET UNITYSDK_OFFSET(0x149AE7F0)
#define SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x149A9A40)
#define SYSTEM_XML_XMLCONVERT_TOTIMESPAN_OFFSET UNITYSDK_OFFSET(0x149AF450)
#define SYSTEM_XML_XMLCONVERT_TOUINT16_OFFSET UNITYSDK_OFFSET(0x149ADD40)
#define SYSTEM_XML_XMLCONVERT_TOUINT32_OFFSET UNITYSDK_OFFSET(0x149AF350)
#define SYSTEM_XML_XMLCONVERT_TOUINT64_OFFSET UNITYSDK_OFFSET(0x149AD7C0)
#define SYSTEM_XML_XMLCONVERT_TOURI_OFFSET UNITYSDK_OFFSET(0x149AE010)
#define SYSTEM_XML_XMLCONVERT_TOXPATHDOUBLE_OFFSET UNITYSDK_OFFSET(0x149AFE50)
#define SYSTEM_XML_XMLCONVERT_TRIMSTRINGEND_OFFSET UNITYSDK_OFFSET(0x149AF290)
#define SYSTEM_XML_XMLCONVERT_TRIMSTRINGSTART_OFFSET UNITYSDK_OFFSET(0x149B1580)
#define SYSTEM_XML_XMLCONVERT_TRIMSTRING_OFFSET UNITYSDK_OFFSET(0x149AB770)
#define SYSTEM_XML_XMLCONVERT_TRYTOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x149B29A0)
#define SYSTEM_XML_XMLCONVERT_TRYTOBYTE_OFFSET UNITYSDK_OFFSET(0x149B0C60)
#define SYSTEM_XML_XMLCONVERT_TRYTOCHAR_OFFSET UNITYSDK_OFFSET(0x149AB070)
#define SYSTEM_XML_XMLCONVERT_TRYTODECIMAL_OFFSET UNITYSDK_OFFSET(0x149B09A0)
#define SYSTEM_XML_XMLCONVERT_TRYTODOUBLE_OFFSET UNITYSDK_OFFSET(0x149ABDE0)
#define SYSTEM_XML_XMLCONVERT_TRYTOGUID_OFFSET UNITYSDK_OFFSET(0x149B1660)
#define SYSTEM_XML_XMLCONVERT_TRYTOINT16_OFFSET UNITYSDK_OFFSET(0x149AA9D0)
#define SYSTEM_XML_XMLCONVERT_TRYTOINT32_OFFSET UNITYSDK_OFFSET(0x149B1EB0)
#define SYSTEM_XML_XMLCONVERT_TRYTOINT64_OFFSET UNITYSDK_OFFSET(0x149AD8E0)
#define SYSTEM_XML_XMLCONVERT_TRYTOINTEGER_OFFSET UNITYSDK_OFFSET(0x149A44B0)
#define SYSTEM_XML_XMLCONVERT_TRYTOSBYTE_OFFSET UNITYSDK_OFFSET(0x149B2770)
#define SYSTEM_XML_XMLCONVERT_TRYTOSINGLE_OFFSET UNITYSDK_OFFSET(0x149B0550)
#define SYSTEM_XML_XMLCONVERT_TRYTOTIMESPAN_OFFSET UNITYSDK_OFFSET(0x149A9D20)
#define SYSTEM_XML_XMLCONVERT_TRYTOUINT16_OFFSET UNITYSDK_OFFSET(0x149B2530)
#define SYSTEM_XML_XMLCONVERT_TRYTOUINT32_OFFSET UNITYSDK_OFFSET(0x149ADB10)
#define SYSTEM_XML_XMLCONVERT_TRYTOUINT64_OFFSET UNITYSDK_OFFSET(0x149AE560)
#define SYSTEM_XML_XMLCONVERT_TRYTOURI_OFFSET UNITYSDK_OFFSET(0x149B2120)
#define SYSTEM_XML_XMLCONVERT_TRYVERIFYNAME_OFFSET UNITYSDK_OFFSET(0x149B0E90)
#define SYSTEM_XML_XMLCONVERT_TRYVERIFYNCNAME_OFFSET UNITYSDK_OFFSET(0x149B1A30)
#define SYSTEM_XML_XMLCONVERT_TRYVERIFYNMTOKEN_OFFSET UNITYSDK_OFFSET(0x149B1C40)
#define SYSTEM_XML_XMLCONVERT_TRYVERIFYNORMALIZEDSTRING_OFFSET UNITYSDK_OFFSET(0x149B12C0)
#define SYSTEM_XML_XMLCONVERT_TRYVERIFYTOKEN_OFFSET UNITYSDK_OFFSET(0x149AFD00)
#define SYSTEM_XML_XMLCONVERT_VERIFYCHARDATA_OFFSET UNITYSDK_OFFSET(0x149AF790)
#define SYSTEM_XML_XMLCONVERT_VERIFYNAME_OFFSET UNITYSDK_OFFSET(0x149B1B30)
#define SYSTEM_XML_XMLCONVERT_VERIFYNCNAME_1_OFFSET UNITYSDK_OFFSET(0x149AFDF0)
#define SYSTEM_XML_XMLCONVERT_VERIFYNCNAME_OFFSET UNITYSDK_OFFSET(0x149AA610)
#define SYSTEM_XML_XMLCONVERT_VERIFYQNAME_OFFSET UNITYSDK_OFFSET(0x149B1DC0)
#define SYSTEM_XML_XMLCONVERT_VERIFYTOKEN_OFFSET UNITYSDK_OFFSET(0x149AE820)
#define SYSTEM_XML_XMLCONVERT__CCTOR_OFFSET UNITYSDK_OFFSET(0x149AAE00)

namespace System::Xml
{
	inline static constexpr unsigned int XmlConvert_TypeDefinitionIndex = 51222;

	class XmlConvert : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_s_allDateTimeFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(XmlConvert_TypeDefinitionIndex)->GetStaticField(0x26B18, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet_c_EncodeCharPattern()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(XmlConvert_TypeDefinitionIndex)->GetStaticField(0x26B20, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_WhitespaceChars()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(XmlConvert_TypeDefinitionIndex)->GetStaticField(0x26B28, 2);
		}
		static ::System::Xml::XmlCharType* StaticGet_xmlCharType()
		{
			return (::System::Xml::XmlCharType*)Il2CppClass::FromTypeDefinitionIndex(XmlConvert_TypeDefinitionIndex)->GetStaticField(0x26B30, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_crt()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(XmlConvert_TypeDefinitionIndex)->GetStaticField(0x26B38, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet_c_DecodeCharPattern()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(XmlConvert_TypeDefinitionIndex)->GetStaticField(0x26B40, 2);
		}
		static ::System::Int32* StaticGet_c_EncodedCharLength()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XmlConvert_TypeDefinitionIndex)->GetStaticField(0xA640, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT__CCTOR_OFFSET))();
		}

		static ::System::String* ToString(::System::Decimal E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::System::Byte>* FromBinHexString(::System::String* F26414C46C419C55)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_FROMBINHEXSTRING_OFFSET))(F26414C46C419C55);
		}

		static ::System::Exception* CreateException(::System::String* F60224A0BF10C6B4, ::System::Xml::ExceptionType F8AFBE9DCCF75553, ::System::Int32 B3A7001AB326BB84, ::System::Int32 B41855CD32862DB3)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_OFFSET))(F60224A0BF10C6B4, F8AFBE9DCCF75553, B3A7001AB326BB84, B41855CD32862DB3);
		}

		static ::System::Exception* TryToTimeSpan(::System::String* F26414C46C419C55, ::System::TimeSpan& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::TimeSpan&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOTIMESPAN_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::Exception* CreateInvalidCharException(::System::Char FCAEB5A9873534BD, ::System::Char F48A6272775F1BD9)
		{
			return ((::System::Exception*(*)(::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_OFFSET))(FCAEB5A9873534BD, F48A6272775F1BD9);
		}

		static ::System::DateTime SwitchToUtcTime(::System::DateTime E195662459BB85EA)
		{
			return ((::System::DateTime(*)(::System::DateTime))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_SWITCHTOUTCTIME_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ToString_1(::System::Double E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::Exception* CreateInvalidSurrogatePairException(::System::Char EA0AECCBDBA8F333, ::System::Char B6058E1C9BF03F72, ::System::Xml::ExceptionType F8AFBE9DCCF75553)
		{
			return ((::System::Exception*(*)(::System::Char, ::System::Char, ::System::Xml::ExceptionType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_OFFSET))(EA0AECCBDBA8F333, B6058E1C9BF03F72, F8AFBE9DCCF75553);
		}

		static ::System::String* VerifyNCName(::System::String* E72BDBB74FF9E4A2, ::System::Xml::ExceptionType F8AFBE9DCCF75553)
		{
			return ((::System::String*(*)(::System::String*, ::System::Xml::ExceptionType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_VERIFYNCNAME_OFFSET))(E72BDBB74FF9E4A2, F8AFBE9DCCF75553);
		}

		static ::System::Int16 ToInt16(::System::String* F26414C46C419C55)
		{
			return ((::System::Int16(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOINT16_OFFSET))(F26414C46C419C55);
		}

		static ::System::Exception* TryToInt16(::System::String* F26414C46C419C55, ::System::Int16& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Int16&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOINT16_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::String* ToString_2(::System::SByte E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::SByte))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_2_OFFSET))(E195662459BB85EA);
		}

		static ::System::Guid ToGuid(::System::String* F26414C46C419C55)
		{
			return ((::System::Guid(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOGUID_OFFSET))(F26414C46C419C55);
		}

		static ::System::String* ToString_3(::System::Single E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_3_OFFSET))(E195662459BB85EA);
		}

		static ::System::Exception* CreateInvalidHighSurrogateCharException(::System::Char B6058E1C9BF03F72)
		{
			return ((::System::Exception*(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_OFFSET))(B6058E1C9BF03F72);
		}

		static ::System::Exception* TryToChar(::System::String* F26414C46C419C55, ::System::Char& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Char&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOCHAR_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::SByte ToSByte(::System::String* F26414C46C419C55)
		{
			return ((::System::SByte(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSBYTE_OFFSET))(F26414C46C419C55);
		}

		static ::System::Exception* CreateInvalidSurrogatePairException_1(::System::Char EA0AECCBDBA8F333, ::System::Char B6058E1C9BF03F72)
		{
			return ((::System::Exception*(*)(::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_1_OFFSET))(EA0AECCBDBA8F333, B6058E1C9BF03F72);
		}

		static ::System::Boolean ToBoolean(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOBOOLEAN_OFFSET))(F26414C46C419C55);
		}

		static ::System::String* ToString_4(::System::Guid E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Guid))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_4_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ToString_5(::System::DateTime E195662459BB85EA, ::System::Xml::XmlDateTimeSerializationMode F36596865AE876A2)
		{
			return ((::System::String*(*)(::System::DateTime, ::System::Xml::XmlDateTimeSerializationMode))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_5_OFFSET))(E195662459BB85EA, F36596865AE876A2);
		}

		static ::System::Exception* TryToDouble(::System::String* F26414C46C419C55, ::System::Double& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Double&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTODOUBLE_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::String* EncodeLocalName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_ENCODELOCALNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Exception* CreateInvalidSurrogatePairException_2(::System::Char EA0AECCBDBA8F333, ::System::Char B6058E1C9BF03F72, ::System::Xml::ExceptionType F8AFBE9DCCF75553, ::System::Int32 B3A7001AB326BB84, ::System::Int32 B41855CD32862DB3)
		{
			return ((::System::Exception*(*)(::System::Char, ::System::Char, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEINVALIDSURROGATEPAIREXCEPTION_2_OFFSET))(EA0AECCBDBA8F333, B6058E1C9BF03F72, F8AFBE9DCCF75553, B3A7001AB326BB84, B41855CD32862DB3);
		}

		static ::Il2CppArray<::System::String*>* get_AllDateTimeFormats()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_GET_ALLDATETIMEFORMATS_OFFSET))();
		}

		static ::System::Single ToSingle(::System::String* F26414C46C419C55)
		{
			return ((::System::Single(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSINGLE_OFFSET))(F26414C46C419C55);
		}

		static ::System::Exception* CreateException_1(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Xml::ExceptionType F8AFBE9DCCF75553)
		{
			return ((::System::Exception*(*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::ExceptionType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_1_OFFSET))(F60224A0BF10C6B4, B16B01AD73B7A9C7, F8AFBE9DCCF75553);
		}

		static ::System::Exception* CreateException_2(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Xml::ExceptionType F8AFBE9DCCF75553, ::System::Int32 B3A7001AB326BB84, ::System::Int32 B41855CD32862DB3)
		{
			return ((::System::Exception*(*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_2_OFFSET))(F60224A0BF10C6B4, B16B01AD73B7A9C7, F8AFBE9DCCF75553, B3A7001AB326BB84, B41855CD32862DB3);
		}

		static ::System::Exception* CreateInvalidNameCharException(::System::String* E72BDBB74FF9E4A2, ::System::Int32 A49D34EC4D431153, ::System::Xml::ExceptionType F8AFBE9DCCF75553)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Int32, ::System::Xml::ExceptionType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEINVALIDNAMECHAREXCEPTION_OFFSET))(E72BDBB74FF9E4A2, A49D34EC4D431153, F8AFBE9DCCF75553);
		}

		static ::System::UInt64 ToUInt64(::System::String* F26414C46C419C55)
		{
			return ((::System::UInt64(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOUINT64_OFFSET))(F26414C46C419C55);
		}

		static ::System::Char ToChar(::System::String* F26414C46C419C55)
		{
			return ((::System::Char(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOCHAR_OFFSET))(F26414C46C419C55);
		}

		static ::System::String* ToString_6(::System::Char E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_6_OFFSET))(E195662459BB85EA);
		}

		static ::System::Exception* TryToInt64(::System::String* F26414C46C419C55, ::System::Int64& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Int64&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOINT64_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::Exception* TryToUInt32(::System::String* F26414C46C419C55, ::System::UInt32& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOUINT32_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::String* TrimString(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRIMSTRING_OFFSET))(E195662459BB85EA);
		}

		static ::System::UInt16 ToUInt16(::System::String* F26414C46C419C55)
		{
			return ((::System::UInt16(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOUINT16_OFFSET))(F26414C46C419C55);
		}

		static ::System::DateTime ToDateTime(::System::String* F26414C46C419C55, ::Il2CppArray<::System::String*>* ADFF5DC5407C59CD)
		{
			return ((::System::DateTime(*)(::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TODATETIME_OFFSET))(F26414C46C419C55, ADFF5DC5407C59CD);
		}

		static ::System::DateTimeOffset ToDateTimeOffset(::System::String* F26414C46C419C55)
		{
			return ((::System::DateTimeOffset(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TODATETIMEOFFSET_OFFSET))(F26414C46C419C55);
		}

		static ::System::String* ToString_7(::System::DateTime E195662459BB85EA, ::System::String* FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::System::DateTime, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_7_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF);
		}

		static ::System::Boolean IsNegativeZero(::System::Double E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_ISNEGATIVEZERO_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ToBinHexString(::Il2CppArray<::System::Byte>* B67BA9B99DFB990E)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOBINHEXSTRING_OFFSET))(B67BA9B99DFB990E);
		}

		static ::System::String* ToString_8(::System::Boolean E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_8_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::System::String*>* SplitString(::System::String* E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_SPLITSTRING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Uri* ToUri(::System::String* F26414C46C419C55)
		{
			return ((::System::Uri*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOURI_OFFSET))(F26414C46C419C55);
		}

		static ::System::Exception* CreateInvalidHighSurrogateCharException_1(::System::Char B6058E1C9BF03F72, ::System::Xml::ExceptionType F8AFBE9DCCF75553, ::System::Int32 B3A7001AB326BB84, ::System::Int32 B41855CD32862DB3)
		{
			return ((::System::Exception*(*)(::System::Char, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_1_OFFSET))(B6058E1C9BF03F72, F8AFBE9DCCF75553, B3A7001AB326BB84, B41855CD32862DB3);
		}

		static ::System::Exception* TryToUInt64(::System::String* F26414C46C419C55, ::System::UInt64& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::UInt64&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOUINT64_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::Int64 DoubleToInt64Bits(::System::Double E195662459BB85EA)
		{
			return ((::System::Int64(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_DOUBLETOINT64BITS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int64 ToInt64(::System::String* F26414C46C419C55)
		{
			return ((::System::Int64(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOINT64_OFFSET))(F26414C46C419C55);
		}

		static ::System::String* EncodeName(::System::String* E72BDBB74FF9E4A2, ::System::Boolean B2F74ABFCB1811C7, ::System::Boolean EAD381797FE6FE6D)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_ENCODENAME_OFFSET))(E72BDBB74FF9E4A2, B2F74ABFCB1811C7, EAD381797FE6FE6D);
		}

		static ::System::String* ToString_9(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_9_OFFSET))(E195662459BB85EA);
		}

		static ::System::Exception* TryToInteger(::System::String* F26414C46C419C55, ::System::Decimal& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOINTEGER_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::String* VerifyTOKEN(::System::String* A4C19CAA06F8B520)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_VERIFYTOKEN_OFFSET))(A4C19CAA06F8B520);
		}

		static ::Il2CppArray<::System::Byte>* FromBinHexString_1(::System::String* F26414C46C419C55, ::System::Boolean F03E7081BFE9BBF9)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_FROMBINHEXSTRING_1_OFFSET))(F26414C46C419C55, F03E7081BFE9BBF9);
		}

		static ::System::String* DecodeName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_DECODENAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::String* TrimStringEnd(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRIMSTRINGEND_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ToString_10(::System::Int64 E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_10_OFFSET))(E195662459BB85EA);
		}

		static ::System::UInt32 ToUInt32(::System::String* F26414C46C419C55)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOUINT32_OFFSET))(F26414C46C419C55);
		}

		static ::System::Boolean StrEqual(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 ACDCF86014E310F7, ::System::Int32 A71C8890DDB15B53, ::System::String* E3723668E456CA61)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_STREQUAL_OFFSET))(E301D22FEF806267, ACDCF86014E310F7, A71C8890DDB15B53, E3723668E456CA61);
		}

		static ::System::TimeSpan ToTimeSpan(::System::String* F26414C46C419C55)
		{
			return ((::System::TimeSpan(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOTIMESPAN_OFFSET))(F26414C46C419C55);
		}

		static ::System::String* ToString_11(::System::Int32 E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_11_OFFSET))(E195662459BB85EA);
		}

		static ::System::ArgumentException* CreateInvalidNameArgumentException(::System::String* E72BDBB74FF9E4A2, ::System::String* A0A47499B1A69992)
		{
			return ((::System::ArgumentException*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEINVALIDNAMEARGUMENTEXCEPTION_OFFSET))(E72BDBB74FF9E4A2, A0A47499B1A69992);
		}

		static ::System::String* ToString_12(::System::UInt16 E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_12_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void VerifyCharData(::System::String* AB86B43DFE29D347, ::System::Xml::ExceptionType BDA72EDCD119B71F, ::System::Xml::ExceptionType A2B77689C2309F10)
		{
			return ((::System::Void(*)(::System::String*, ::System::Xml::ExceptionType, ::System::Xml::ExceptionType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_VERIFYCHARDATA_OFFSET))(AB86B43DFE29D347, BDA72EDCD119B71F, A2B77689C2309F10);
		}

		static ::System::DateTime ToDateTime_1(::System::String* F26414C46C419C55)
		{
			return ((::System::DateTime(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TODATETIME_1_OFFSET))(F26414C46C419C55);
		}

		static ::System::Exception* CreateInvalidCharException_1(::System::Char FCAEB5A9873534BD, ::System::Char F48A6272775F1BD9, ::System::Xml::ExceptionType F8AFBE9DCCF75553)
		{
			return ((::System::Exception*(*)(::System::Char, ::System::Char, ::System::Xml::ExceptionType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_1_OFFSET))(FCAEB5A9873534BD, F48A6272775F1BD9, F8AFBE9DCCF75553);
		}

		static ::System::Exception* CreateException_3(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09, ::System::Xml::ExceptionType F8AFBE9DCCF75553, ::System::Int32 B3A7001AB326BB84, ::System::Int32 B41855CD32862DB3)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::String*, ::System::Xml::ExceptionType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEEXCEPTION_3_OFFSET))(F60224A0BF10C6B4, EE977A3E50412A09, F8AFBE9DCCF75553, B3A7001AB326BB84, B41855CD32862DB3);
		}

		static ::System::Exception* TryVerifyTOKEN(::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Exception*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYVERIFYTOKEN_OFFSET))(A4C19CAA06F8B520);
		}

		static ::System::String* VerifyNCName_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_VERIFYNCNAME_1_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Double ToXPathDouble(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Double(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOXPATHDOUBLE_OFFSET))(F16C4ECA8B1113D9);
		}

		static ::System::DateTime ToDateTime_2(::System::String* F26414C46C419C55, ::System::Xml::XmlDateTimeSerializationMode F36596865AE876A2)
		{
			return ((::System::DateTime(*)(::System::String*, ::System::Xml::XmlDateTimeSerializationMode))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TODATETIME_2_OFFSET))(F26414C46C419C55, F36596865AE876A2);
		}

		static ::System::Exception* TryToSingle(::System::String* F26414C46C419C55, ::System::Single& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Single&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOSINGLE_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::Exception* TryToDecimal(::System::String* F26414C46C419C55, ::System::Decimal& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTODECIMAL_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::String* ToString_13(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_13_OFFSET))(E195662459BB85EA);
		}

		static ::System::Exception* TryToByte(::System::String* F26414C46C419C55, ::System::Byte& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Byte&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOBYTE_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::Exception* TryVerifyName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Exception*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYVERIFYNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Double ToDouble(::System::String* F26414C46C419C55)
		{
			return ((::System::Double(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TODOUBLE_OFFSET))(F26414C46C419C55);
		}

		static ::System::Exception* TryVerifyNormalizedString(::System::String* B672955B96487E21)
		{
			return ((::System::Exception*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYVERIFYNORMALIZEDSTRING_OFFSET))(B672955B96487E21);
		}

		static ::System::String* ToString_14(::System::Int16 E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_14_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ToString_15(::System::DateTimeOffset E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::DateTimeOffset))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_15_OFFSET))(E195662459BB85EA);
		}

		static ::System::Byte ToByte(::System::String* F26414C46C419C55)
		{
			return ((::System::Byte(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOBYTE_OFFSET))(F26414C46C419C55);
		}

		static ::System::DateTime SwitchToLocalTime(::System::DateTime E195662459BB85EA)
		{
			return ((::System::DateTime(*)(::System::DateTime))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_SWITCHTOLOCALTIME_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ToString_16(::System::TimeSpan E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_16_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 FromHex(::System::Char E49DAE4177E7AD59)
		{
			return ((::System::Int32(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_FROMHEX_OFFSET))(E49DAE4177E7AD59);
		}

		static ::System::String* TrimStringStart(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRIMSTRINGSTART_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 ToInt32(::System::String* F26414C46C419C55)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOINT32_OFFSET))(F26414C46C419C55);
		}

		static ::System::Void CreateAllDateTimeFormats()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEALLDATETIMEFORMATS_OFFSET))();
		}

		static ::System::Exception* TryToGuid(::System::String* F26414C46C419C55, ::System::Guid& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Guid&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOGUID_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::Exception* CreateInvalidHighSurrogateCharException_2(::System::Char B6058E1C9BF03F72, ::System::Xml::ExceptionType F8AFBE9DCCF75553)
		{
			return ((::System::Exception*(*)(::System::Char, ::System::Xml::ExceptionType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEINVALIDHIGHSURROGATECHAREXCEPTION_2_OFFSET))(B6058E1C9BF03F72, F8AFBE9DCCF75553);
		}

		static ::System::Decimal ToDecimal(::System::String* F26414C46C419C55)
		{
			return ((::System::Decimal(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TODECIMAL_OFFSET))(F26414C46C419C55);
		}

		static ::System::Exception* TryVerifyNCName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Exception*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYVERIFYNCNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::String* ToString_17(::System::Byte E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOSTRING_17_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* VerifyName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_VERIFYNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Exception* TryVerifyNMTOKEN(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Exception*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYVERIFYNMTOKEN_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::String* VerifyQName(::System::String* E72BDBB74FF9E4A2, ::System::Xml::ExceptionType F8AFBE9DCCF75553)
		{
			return ((::System::String*(*)(::System::String*, ::System::Xml::ExceptionType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_VERIFYQNAME_OFFSET))(E72BDBB74FF9E4A2, F8AFBE9DCCF75553);
		}

		static ::System::Exception* TryToInt32(::System::String* F26414C46C419C55, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOINT32_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::Decimal ToInteger(::System::String* F26414C46C419C55)
		{
			return ((::System::Decimal(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TOINTEGER_OFFSET))(F26414C46C419C55);
		}

		static ::System::Exception* TryToUri(::System::String* F26414C46C419C55, ::System::Uri*& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Uri*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOURI_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::Exception* TryToUInt16(::System::String* F26414C46C419C55, ::System::UInt16& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::UInt16&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOUINT16_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::Exception* TryToSByte(::System::String* F26414C46C419C55, ::System::SByte& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::SByte&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOSBYTE_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::Exception* TryToBoolean(::System::String* F26414C46C419C55, ::System::Boolean& EA4F97DD668BF1E6)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_TRYTOBOOLEAN_OFFSET))(F26414C46C419C55, EA4F97DD668BF1E6);
		}

		static ::System::Exception* CreateInvalidCharException_2(::System::String* AB86B43DFE29D347, ::System::Int32 FCD19B0CB8FB79C8, ::System::Xml::ExceptionType F8AFBE9DCCF75553)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Int32, ::System::Xml::ExceptionType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_CREATEINVALIDCHAREXCEPTION_2_OFFSET))(AB86B43DFE29D347, FCD19B0CB8FB79C8, F8AFBE9DCCF75553);
		}

		static ::System::String* EncodeName_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLCONVERT_ENCODENAME_1_OFFSET))(E72BDBB74FF9E4A2);
		}
	};
}
