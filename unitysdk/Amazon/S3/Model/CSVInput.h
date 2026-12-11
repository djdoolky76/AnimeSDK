#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class FileHeaderInfo; }
namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_CSVINPUT_GET_ALLOWQUOTEDRECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD7A3A10)
#define AMAZON_S3_MODEL_CSVINPUT_GET_COMMENTS_OFFSET UNITYSDK_OFFSET(0xD7A34A0)
#define AMAZON_S3_MODEL_CSVINPUT_GET_FIELDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD7A3A90)
#define AMAZON_S3_MODEL_CSVINPUT_GET_FILEHEADERINFO_OFFSET UNITYSDK_OFFSET(0xD7A3490)
#define AMAZON_S3_MODEL_CSVINPUT_GET_QUOTECHARACTER_OFFSET UNITYSDK_OFFSET(0xD7A3AA0)
#define AMAZON_S3_MODEL_CSVINPUT_GET_QUOTEESCAPECHARACTER_OFFSET UNITYSDK_OFFSET(0xD7A3A80)
#define AMAZON_S3_MODEL_CSVINPUT_GET_RECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD7A3560)
#define AMAZON_S3_MODEL_CSVINPUT_ISSETALLOWQUOTEDRECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD7A3480)
#define AMAZON_S3_MODEL_CSVINPUT_ISSETCOMMENTS_OFFSET UNITYSDK_OFFSET(0xD7A39C0)
#define AMAZON_S3_MODEL_CSVINPUT_ISSETFIELDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD7A39F0)
#define AMAZON_S3_MODEL_CSVINPUT_ISSETFILEHEADERINFO_OFFSET UNITYSDK_OFFSET(0xD7A34B0)
#define AMAZON_S3_MODEL_CSVINPUT_ISSETQUOTECHARACTER_OFFSET UNITYSDK_OFFSET(0xD7A3A00)
#define AMAZON_S3_MODEL_CSVINPUT_ISSETQUOTEESCAPECHARACTER_OFFSET UNITYSDK_OFFSET(0xD7A39D0)
#define AMAZON_S3_MODEL_CSVINPUT_ISSETRECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD7A39E0)
#define AMAZON_S3_MODEL_CSVINPUT_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD7A3570)
#define AMAZON_S3_MODEL_CSVINPUT_SET_ALLOWQUOTEDRECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD7A3AC0)
#define AMAZON_S3_MODEL_CSVINPUT_SET_COMMENTS_OFFSET UNITYSDK_OFFSET(0xD7A3A40)
#define AMAZON_S3_MODEL_CSVINPUT_SET_FIELDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD7A3A20)
#define AMAZON_S3_MODEL_CSVINPUT_SET_FILEHEADERINFO_OFFSET UNITYSDK_OFFSET(0xD7A3A60)
#define AMAZON_S3_MODEL_CSVINPUT_SET_QUOTECHARACTER_OFFSET UNITYSDK_OFFSET(0xD7A3AB0)
#define AMAZON_S3_MODEL_CSVINPUT_SET_QUOTEESCAPECHARACTER_OFFSET UNITYSDK_OFFSET(0xD7A3A30)
#define AMAZON_S3_MODEL_CSVINPUT_SET_RECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD7A3A70)
#define AMAZON_S3_MODEL_CSVINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A3A50)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int CSVInput_TypeDefinitionIndex = 53750;

	class CSVInput : public ::System::Object
	{
	public:
		::System::String* _Comments_k__BackingField; // 0x10
		::System::String* _QuoteCharacter_k__BackingField; // 0x18
		::System::String* _FieldDelimiter_k__BackingField; // 0x20
		::Amazon::S3::FileHeaderInfo* _FileHeaderInfo_k__BackingField; // 0x28
		::System::String* _RecordDelimiter_k__BackingField; // 0x30
		::System::String* _QuoteEscapeCharacter_k__BackingField; // 0x38
		::System::Nullable_1<::System::Boolean> _allowQuotedRecordDelimiter; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetAllowQuotedRecordDelimiter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_ISSETALLOWQUOTEDRECORDDELIMITER_OFFSET))(this);
		}

		::Amazon::S3::FileHeaderInfo* get_FileHeaderInfo()
		{
			return ((::Amazon::S3::FileHeaderInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_GET_FILEHEADERINFO_OFFSET))(this);
		}

		::System::String* get_Comments()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_GET_COMMENTS_OFFSET))(this);
		}

		::System::Boolean IsSetFileHeaderInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_ISSETFILEHEADERINFO_OFFSET))(this);
		}

		::System::String* get_RecordDelimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_GET_RECORDDELIMITER_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Boolean IsSetQuoteCharacter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_ISSETQUOTECHARACTER_OFFSET))(this);
		}

		::System::Void set_FieldDelimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_SET_FIELDDELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AllowQuotedRecordDelimiter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_GET_ALLOWQUOTEDRECORDDELIMITER_OFFSET))(this);
		}

		::System::Void set_QuoteEscapeCharacter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_SET_QUOTEESCAPECHARACTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Comments(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_SET_COMMENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetComments()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_ISSETCOMMENTS_OFFSET))(this);
		}

		::System::Void set_FileHeaderInfo(::Amazon::S3::FileHeaderInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::FileHeaderInfo*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_SET_FILEHEADERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RecordDelimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_SET_RECORDDELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_QuoteEscapeCharacter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_GET_QUOTEESCAPECHARACTER_OFFSET))(this);
		}

		::System::String* get_FieldDelimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_GET_FIELDDELIMITER_OFFSET))(this);
		}

		::System::String* get_QuoteCharacter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_GET_QUOTECHARACTER_OFFSET))(this);
		}

		::System::Boolean IsSetFieldDelimiter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_ISSETFIELDDELIMITER_OFFSET))(this);
		}

		::System::Void set_QuoteCharacter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_SET_QUOTECHARACTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRecordDelimiter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_ISSETRECORDDELIMITER_OFFSET))(this);
		}

		::System::Void set_AllowQuotedRecordDelimiter(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_SET_ALLOWQUOTEDRECORDDELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetQuoteEscapeCharacter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CSVINPUT_ISSETQUOTEESCAPECHARACTER_OFFSET))(this);
		}
	};
}
