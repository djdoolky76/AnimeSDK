#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/RegexOptions.h"
#include "unitysdk/System/Object.h"

namespace System { class ArgumentOutOfRangeException; }
namespace System { class String; }

#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_BYTEARRAYCOMPARE_OFFSET UNITYSDK_OFFSET(0x14411DB0)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14411C40)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETLOCALNAME_OFFSET UNITYSDK_OFFSET(0x1440CCA0)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETPREFIX_OFFSET UNITYSDK_OFFSET(0x143E96E0)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETQUALIFIEDNAMEPARTS_OFFSET UNITYSDK_OFFSET(0x143E83E0)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETREGEXOPTIONS_OFFSET UNITYSDK_OFFSET(0x14411D40)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x143DCD40)
#define NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_VALUEEQUALS_OFFSET UNITYSDK_OFFSET(0x14411E80)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int MiscellaneousUtils_TypeDefinitionIndex = 55419;

	class MiscellaneousUtils : public ::System::Object
	{
	public:
		static ::System::ArgumentOutOfRangeException* CreateArgumentOutOfRangeException(::System::String* FBCE0294D880A5AA, ::System::Object* A076F994BC9D7486, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::ArgumentOutOfRangeException*(*)(::System::String*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_CREATEARGUMENTOUTOFRANGEEXCEPTION_OFFSET))(FBCE0294D880A5AA, A076F994BC9D7486, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void GetQualifiedNameParts(::System::String* AD393884435FC8B5, ::System::String*& EBD30E67C619EA94, ::System::String*& FBB7F30DDE54DC56)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETQUALIFIEDNAMEPARTS_OFFSET))(AD393884435FC8B5, EBD30E67C619EA94, FBB7F30DDE54DC56);
		}

		static ::System::String* GetPrefix(::System::String* AD393884435FC8B5)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETPREFIX_OFFSET))(AD393884435FC8B5);
		}

		static ::System::Text::RegularExpressions::RegexOptions GetRegexOptions(::System::String* F60665546EBB28AF)
		{
			return ((::System::Text::RegularExpressions::RegexOptions(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETREGEXOPTIONS_OFFSET))(F60665546EBB28AF);
		}

		static ::System::String* GetLocalName(::System::String* AD393884435FC8B5)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_GETLOCALNAME_OFFSET))(AD393884435FC8B5);
		}

		static ::System::Int32 ByteArrayCompare(::Il2CppArray<::System::Byte>* E542D3CF36DFCF59, ::Il2CppArray<::System::Byte>* A5DF7EE24B8439FB)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_BYTEARRAYCOMPARE_OFFSET))(E542D3CF36DFCF59, A5DF7EE24B8439FB);
		}

		static ::System::String* ToString(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_TOSTRING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean ValueEquals(::System::Object* B21058B270ED53BB, ::System::Object* B039AA41AA52FD33)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_MISCELLANEOUSUTILS_VALUEEQUALS_OFFSET))(B21058B270ED53BB, B039AA41AA52FD33);
		}
	};
}
