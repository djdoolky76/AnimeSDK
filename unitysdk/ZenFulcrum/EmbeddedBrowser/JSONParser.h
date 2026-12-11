#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Text { class StringBuilder; }
namespace ZenFulcrum::EmbeddedBrowser { class JSONNode; }

#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_CONVERTFROMUTF32_OFFSET UNITYSDK_OFFSET(0x15381580)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_EATWHITESPACE_OFFSET UNITYSDK_OFFSET(0x15381410)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_ESCAPETOJAVASCRIPTSTRING_OFFSET UNITYSDK_OFFSET(0x15380F10)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_GETLASTINDEXOFNUMBER_OFFSET UNITYSDK_OFFSET(0x15382250)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_LOOKAHEAD_OFFSET UNITYSDK_OFFSET(0x1537FDE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_NEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x15380A90)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEARRAY_OFFSET UNITYSDK_OFFSET(0x15380840)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSENUMBER_OFFSET UNITYSDK_OFFSET(0x15380300)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEOBJECT_OFFSET UNITYSDK_OFFSET(0x15380590)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSESTRING_OFFSET UNITYSDK_OFFSET(0x1537FE40)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEVALUE_OFFSET UNITYSDK_OFFSET(0x1537FAF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x153824B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEARRAY_OFFSET UNITYSDK_OFFSET(0x153810C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZENUMBER_OFFSET UNITYSDK_OFFSET(0x15380E10)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x15381960)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZESTRING_OFFSET UNITYSDK_OFFSET(0x15381D20)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x1537F500)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1537F430)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_TRYDESERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x15381870)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1537F8D0)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int JSONParser_TypeDefinitionIndex = 56348;

	class JSONParser : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_EscapeCharacters()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(JSONParser_TypeDefinitionIndex)->GetStaticField(0x2BEF0, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_EscapeTable()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(JSONParser_TypeDefinitionIndex)->GetStaticField(0x2BEF8, 2);
		}
		// static const ::System::Int32 TOKEN_NONE = 0x0; // 0x0
		// static const ::System::Int32 TOKEN_CURLY_OPEN = 0x1; // 0x0
		// static const ::System::Int32 TOKEN_CURLY_CLOSE = 0x2; // 0x0
		// static const ::System::Int32 TOKEN_SQUARED_OPEN = 0x3; // 0x0
		// static const ::System::Int32 TOKEN_SQUARED_CLOSE = 0x4; // 0x0
		// static const ::System::Int32 TOKEN_COLON = 0x5; // 0x0
		// static const ::System::Int32 TOKEN_COMMA = 0x6; // 0x0
		// static const ::System::Int32 TOKEN_STRING = 0x7; // 0x0
		// static const ::System::Int32 TOKEN_NUMBER = 0x8; // 0x0
		// static const ::System::Int32 TOKEN_TRUE = 0x9; // 0x0
		// static const ::System::Int32 TOKEN_FALSE = 0xA; // 0x0
		// static const ::System::Int32 TOKEN_NULL = 0xB; // 0x0
		// static const ::System::Int32 BUILDER_CAPACITY = 0x7D0; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER__CCTOR_OFFSET))();
		}

		static ::System::String* Serialize(::ZenFulcrum::EmbeddedBrowser::JSONNode* B689296A1EA608B3)
		{
			return ((::System::String*(*)(::ZenFulcrum::EmbeddedBrowser::JSONNode*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZE_OFFSET))(B689296A1EA608B3);
		}

		static ::ZenFulcrum::EmbeddedBrowser::JSONNode* ParseValue(::Il2CppArray<::System::Char>* A218E90267692F4A, ::System::Int32& A49D34EC4D431153, ::System::Boolean& B43ACA30C7AD4716)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::JSONNode*(*)(::Il2CppArray<::System::Char>*, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEVALUE_OFFSET))(A218E90267692F4A, A49D34EC4D431153, B43ACA30C7AD4716);
		}

		static ::System::Boolean SerializeNumber(::System::Double AE15C5AA9A92795E, ::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Boolean(*)(::System::Double, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZENUMBER_OFFSET))(AE15C5AA9A92795E, FFBFD5E0390522F2);
		}

		static ::System::String* EscapeToJavascriptString(::System::String* A75578962033A1D2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_ESCAPETOJAVASCRIPTSTRING_OFFSET))(A75578962033A1D2);
		}

		static ::System::Boolean SerializeArray(::System::Collections::Generic::IEnumerable_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* A4805E69379CC9F2, ::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IEnumerable_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEARRAY_OFFSET))(A4805E69379CC9F2, FFBFD5E0390522F2);
		}

		static ::ZenFulcrum::EmbeddedBrowser::JSONNode* ParseString(::Il2CppArray<::System::Char>* A218E90267692F4A, ::System::Int32& A49D34EC4D431153, ::System::Boolean& B43ACA30C7AD4716)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::JSONNode*(*)(::Il2CppArray<::System::Char>*, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSESTRING_OFFSET))(A218E90267692F4A, A49D34EC4D431153, B43ACA30C7AD4716);
		}

		static ::System::String* ConvertFromUtf32(::System::Int32 A2197865AA290A03)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_CONVERTFROMUTF32_OFFSET))(A2197865AA290A03);
		}

		static ::System::Boolean TryDeserializeObject(::System::String* A218E90267692F4A, ::ZenFulcrum::EmbeddedBrowser::JSONNode*& E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::System::String*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*&))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_TRYDESERIALIZEOBJECT_OFFSET))(A218E90267692F4A, E6305A864FEE47A4);
		}

		static ::System::Int32 NextToken(::Il2CppArray<::System::Char>* A218E90267692F4A, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Char>*, ::System::Int32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_NEXTTOKEN_OFFSET))(A218E90267692F4A, A49D34EC4D431153);
		}

		static ::System::Boolean SerializeObject(::System::Collections::Generic::IEnumerable_1<::System::String*>* B5B009C02E580B9F, ::System::Collections::Generic::IEnumerable_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* A9379432D16BBB8D, ::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::System::Collections::Generic::IEnumerable_1<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEOBJECT_OFFSET))(B5B009C02E580B9F, A9379432D16BBB8D, FFBFD5E0390522F2);
		}

		static ::ZenFulcrum::EmbeddedBrowser::JSONNode* ParseObject(::Il2CppArray<::System::Char>* A218E90267692F4A, ::System::Int32& A49D34EC4D431153, ::System::Boolean& B43ACA30C7AD4716)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::JSONNode*(*)(::Il2CppArray<::System::Char>*, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEOBJECT_OFFSET))(A218E90267692F4A, A49D34EC4D431153, B43ACA30C7AD4716);
		}

		static ::System::Boolean SerializeValue(::ZenFulcrum::EmbeddedBrowser::JSONNode* E195662459BB85EA, ::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Boolean(*)(::ZenFulcrum::EmbeddedBrowser::JSONNode*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEVALUE_OFFSET))(E195662459BB85EA, FFBFD5E0390522F2);
		}

		static ::System::Int32 GetLastIndexOfNumber(::Il2CppArray<::System::Char>* A218E90267692F4A, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_GETLASTINDEXOFNUMBER_OFFSET))(A218E90267692F4A, A49D34EC4D431153);
		}

		static ::System::Int32 LookAhead(::Il2CppArray<::System::Char>* A218E90267692F4A, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_LOOKAHEAD_OFFSET))(A218E90267692F4A, A49D34EC4D431153);
		}

		static ::ZenFulcrum::EmbeddedBrowser::JSONNode* ParseArray(::Il2CppArray<::System::Char>* A218E90267692F4A, ::System::Int32& A49D34EC4D431153, ::System::Boolean& B43ACA30C7AD4716)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::JSONNode*(*)(::Il2CppArray<::System::Char>*, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEARRAY_OFFSET))(A218E90267692F4A, A49D34EC4D431153, B43ACA30C7AD4716);
		}

		static ::ZenFulcrum::EmbeddedBrowser::JSONNode* ParseNumber(::Il2CppArray<::System::Char>* A218E90267692F4A, ::System::Int32& A49D34EC4D431153, ::System::Boolean& B43ACA30C7AD4716)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::JSONNode*(*)(::Il2CppArray<::System::Char>*, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSENUMBER_OFFSET))(A218E90267692F4A, A49D34EC4D431153, B43ACA30C7AD4716);
		}

		static ::System::Void EatWhitespace(::Il2CppArray<::System::Char>* A218E90267692F4A, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Char>*, ::System::Int32&))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_EATWHITESPACE_OFFSET))(A218E90267692F4A, A49D34EC4D431153);
		}

		static ::ZenFulcrum::EmbeddedBrowser::JSONNode* Parse(::System::String* A218E90267692F4A)
		{
			return ((::ZenFulcrum::EmbeddedBrowser::JSONNode*(*)(::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSE_OFFSET))(A218E90267692F4A);
		}

		static ::System::Boolean SerializeString(::System::String* AF124A761750B412, ::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZESTRING_OFFSET))(AF124A761750B412, FFBFD5E0390522F2);
		}
	};
}
