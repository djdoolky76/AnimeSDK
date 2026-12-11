#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text::RegularExpressions { class Regex; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_HOSTPREFIXUTILS_ISVALIDLABELVALUE_OFFSET UNITYSDK_OFFSET(0xD5F3BE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HOSTPREFIXUTILS_LABELVALIDATIONREGEX_OFFSET UNITYSDK_OFFSET(0xD5F3CE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HOSTPREFIXUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5F3D20)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int HostPrefixUtils_TypeDefinitionIndex = 41283;

	class HostPrefixUtils : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__labelValidationRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(HostPrefixUtils_TypeDefinitionIndex)->GetStaticField(0x2A10, 2);
		}
		// static const ::System::String* LabelValidationRegexPattern; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HOSTPREFIXUTILS__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsValidLabelValue(::System::String* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HOSTPREFIXUTILS_ISVALIDLABELVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Text::RegularExpressions::Regex* LabelValidationRegex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HOSTPREFIXUTILS_LABELVALIDATIONREGEX_OFFSET))();
		}
	};
}
