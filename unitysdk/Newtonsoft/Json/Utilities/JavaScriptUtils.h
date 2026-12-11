#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/StringEscapeHandling.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json { template <typename T> class IArrayPool_1; }
namespace System { class String; }
namespace System::IO { class TextWriter; }

#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_FIRSTCHARTOESCAPE_OFFSET UNITYSDK_OFFSET(0x143FF2F0)
#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_GETCHARESCAPEFLAGS_OFFSET UNITYSDK_OFFSET(0x143FFD10)
#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_SHOULDESCAPEJAVASCRIPTSTRING_OFFSET UNITYSDK_OFFSET(0x143FF3E0)
#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_TOESCAPEDJAVASCRIPTSTRING_OFFSET UNITYSDK_OFFSET(0x143FFA50)
#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_TRYGETDATECONSTRUCTORVALUE_OFFSET UNITYSDK_OFFSET(0x143FF450)
#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_TRYGETDATEFROMCONSTRUCTORJSON_OFFSET UNITYSDK_OFFSET(0x143FF620)
#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_WRITEESCAPEDJAVASCRIPTSTRING_OFFSET UNITYSDK_OFFSET(0x143FFDC0)
#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14400470)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int JavaScriptUtils_TypeDefinitionIndex = 55377;

	class JavaScriptUtils : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Boolean>** StaticGet_SingleQuoteCharEscapeFlags()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JavaScriptUtils_TypeDefinitionIndex)->GetStaticField(0x24D58, 2);
		}
		static ::Il2CppArray<::System::Boolean>** StaticGet_HtmlCharEscapeFlags()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JavaScriptUtils_TypeDefinitionIndex)->GetStaticField(0x24D60, 2);
		}
		static ::Il2CppArray<::System::Boolean>** StaticGet_DoubleQuoteCharEscapeFlags()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JavaScriptUtils_TypeDefinitionIndex)->GetStaticField(0x24D68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS__CCTOR_OFFSET))();
		}

		static ::System::Int32 FirstCharToEscape(::System::String* F26414C46C419C55, ::Il2CppArray<::System::Boolean>* E633ECE7E1DBB6F4, ::Newtonsoft::Json::StringEscapeHandling F80ED823E25D7E80)
		{
			return ((::System::Int32(*)(::System::String*, ::Il2CppArray<::System::Boolean>*, ::Newtonsoft::Json::StringEscapeHandling))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_FIRSTCHARTOESCAPE_OFFSET))(F26414C46C419C55, E633ECE7E1DBB6F4, F80ED823E25D7E80);
		}

		static ::System::Boolean ShouldEscapeJavaScriptString(::System::String* F26414C46C419C55, ::Il2CppArray<::System::Boolean>* E633ECE7E1DBB6F4)
		{
			return ((::System::Boolean(*)(::System::String*, ::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_SHOULDESCAPEJAVASCRIPTSTRING_OFFSET))(F26414C46C419C55, E633ECE7E1DBB6F4);
		}

		static ::System::Boolean TryGetDateConstructorValue(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Nullable_1<::System::Int64>& FFA8E6A4826E4071, ::System::String*& F09C4FCB7F1F4F7F)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::JsonReader*, ::System::Nullable_1<::System::Int64>&, ::System::String*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_TRYGETDATECONSTRUCTORVALUE_OFFSET))(E7463CBF5EA2F720, FFA8E6A4826E4071, F09C4FCB7F1F4F7F);
		}

		static ::System::Boolean TryGetDateFromConstructorJson(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::DateTime& A9B4E70B5842A142, ::System::String*& F09C4FCB7F1F4F7F)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::JsonReader*, ::System::DateTime&, ::System::String*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_TRYGETDATEFROMCONSTRUCTORJSON_OFFSET))(E7463CBF5EA2F720, A9B4E70B5842A142, F09C4FCB7F1F4F7F);
		}

		static ::System::String* ToEscapedJavaScriptString(::System::String* E195662459BB85EA, ::System::Char BD126F9A162EFAC3, ::System::Boolean A02623740B736B85, ::Newtonsoft::Json::StringEscapeHandling F80ED823E25D7E80)
		{
			return ((::System::String*(*)(::System::String*, ::System::Char, ::System::Boolean, ::Newtonsoft::Json::StringEscapeHandling))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_TOESCAPEDJAVASCRIPTSTRING_OFFSET))(E195662459BB85EA, BD126F9A162EFAC3, A02623740B736B85, F80ED823E25D7E80);
		}

		static ::Il2CppArray<::System::Boolean>* GetCharEscapeFlags(::Newtonsoft::Json::StringEscapeHandling F80ED823E25D7E80, ::System::Char F1F10637621A80ED)
		{
			return ((::Il2CppArray<::System::Boolean>*(*)(::Newtonsoft::Json::StringEscapeHandling, ::System::Char))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_GETCHARESCAPEFLAGS_OFFSET))(F80ED823E25D7E80, F1F10637621A80ED);
		}

		static ::System::Void WriteEscapedJavaScriptString(::System::IO::TextWriter* B206610914361C19, ::System::String* F26414C46C419C55, ::System::Char BD126F9A162EFAC3, ::System::Boolean A02623740B736B85, ::Il2CppArray<::System::Boolean>* E633ECE7E1DBB6F4, ::Newtonsoft::Json::StringEscapeHandling F80ED823E25D7E80, ::Newtonsoft::Json::IArrayPool_1<::System::Char>* A341231866B26EDE, ::Il2CppArray<::System::Char>*& B6F5098DF95B3387)
		{
			return ((::System::Void(*)(::System::IO::TextWriter*, ::System::String*, ::System::Char, ::System::Boolean, ::Il2CppArray<::System::Boolean>*, ::Newtonsoft::Json::StringEscapeHandling, ::Newtonsoft::Json::IArrayPool_1<::System::Char>*, ::Il2CppArray<::System::Char>*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_WRITEESCAPEDJAVASCRIPTSTRING_OFFSET))(B206610914361C19, F26414C46C419C55, BD126F9A162EFAC3, A02623740B736B85, E633ECE7E1DBB6F4, F80ED823E25D7E80, A341231866B26EDE, B6F5098DF95B3387);
		}
	};
}
