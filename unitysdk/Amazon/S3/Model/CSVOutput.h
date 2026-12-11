#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class QuoteFields; }
namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_CSVOUTPUT_GET_FIELDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD6ACDC0)
#define AMAZON_S3_MODEL_CSVOUTPUT_GET_QUOTECHARACTER_OFFSET UNITYSDK_OFFSET(0xD6ACDE0)
#define AMAZON_S3_MODEL_CSVOUTPUT_GET_QUOTEESCAPECHARACTER_OFFSET UNITYSDK_OFFSET(0xD6ACDB0)
#define AMAZON_S3_MODEL_CSVOUTPUT_GET_QUOTEFIELDS_OFFSET UNITYSDK_OFFSET(0xD6ACE20)
#define AMAZON_S3_MODEL_CSVOUTPUT_GET_RECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD6ACE30)
#define AMAZON_S3_MODEL_CSVOUTPUT_ISSETFIELDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD6ACDD0)
#define AMAZON_S3_MODEL_CSVOUTPUT_ISSETQUOTECHARACTER_OFFSET UNITYSDK_OFFSET(0xD6ACCE0)
#define AMAZON_S3_MODEL_CSVOUTPUT_ISSETQUOTEESCAPECHARACTER_OFFSET UNITYSDK_OFFSET(0xD6ACDA0)
#define AMAZON_S3_MODEL_CSVOUTPUT_ISSETQUOTEFIELDS_OFFSET UNITYSDK_OFFSET(0xD6ACCF0)
#define AMAZON_S3_MODEL_CSVOUTPUT_ISSETRECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD6ACCC0)
#define AMAZON_S3_MODEL_CSVOUTPUT_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6ACE40)
#define AMAZON_S3_MODEL_CSVOUTPUT_SET_FIELDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD6AD160)
#define AMAZON_S3_MODEL_CSVOUTPUT_SET_QUOTECHARACTER_OFFSET UNITYSDK_OFFSET(0xD6ACCD0)
#define AMAZON_S3_MODEL_CSVOUTPUT_SET_QUOTEESCAPECHARACTER_OFFSET UNITYSDK_OFFSET(0xD6ACE10)
#define AMAZON_S3_MODEL_CSVOUTPUT_SET_QUOTEFIELDS_OFFSET UNITYSDK_OFFSET(0xD6AD170)
#define AMAZON_S3_MODEL_CSVOUTPUT_SET_RECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD6ACE00)
#define AMAZON_S3_MODEL_CSVOUTPUT__CTOR_OFFSET UNITYSDK_OFFSET(0xD6ACDF0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int CSVOutput_TypeDefinitionIndex = 53054;

	class CSVOutput : public ::System::Object
	{
	public:
		::System::String* _QuoteCharacter_k__BackingField; // 0x10
		::System::String* _FieldDelimiter_k__BackingField; // 0x18
		::System::String* _QuoteEscapeCharacter_k__BackingField; // 0x20
		::Amazon::S3::QuoteFields* _QuoteFields_k__BackingField; // 0x28
		::System::String* _RecordDelimiter_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetRecordDelimiter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_ISSETRECORDDELIMITER_OFFSET))(this);
		}

		::System::Void set_QuoteCharacter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_SET_QUOTECHARACTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetQuoteCharacter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_ISSETQUOTECHARACTER_OFFSET))(this);
		}

		::System::Boolean IsSetQuoteFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_ISSETQUOTEFIELDS_OFFSET))(this);
		}

		::System::Boolean IsSetQuoteEscapeCharacter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_ISSETQUOTEESCAPECHARACTER_OFFSET))(this);
		}

		::System::String* get_QuoteEscapeCharacter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_GET_QUOTEESCAPECHARACTER_OFFSET))(this);
		}

		::System::String* get_FieldDelimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_GET_FIELDDELIMITER_OFFSET))(this);
		}

		::System::Boolean IsSetFieldDelimiter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_ISSETFIELDDELIMITER_OFFSET))(this);
		}

		::System::String* get_QuoteCharacter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_GET_QUOTECHARACTER_OFFSET))(this);
		}

		::System::Void set_RecordDelimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_SET_RECORDDELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_QuoteEscapeCharacter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_SET_QUOTEESCAPECHARACTER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::QuoteFields* get_QuoteFields()
		{
			return ((::Amazon::S3::QuoteFields*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_GET_QUOTEFIELDS_OFFSET))(this);
		}

		::System::String* get_RecordDelimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_GET_RECORDDELIMITER_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Void set_FieldDelimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_SET_FIELDDELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_QuoteFields(::Amazon::S3::QuoteFields* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::QuoteFields*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVOUTPUT_SET_QUOTEFIELDS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
