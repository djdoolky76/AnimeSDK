#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Globalization { class CultureInfo; }

#define AMAZON_UTIL_EXTENSIONS_TOUPPER_OFFSET UNITYSDK_OFFSET(0xD591430)

namespace Amazon::Util
{
	inline static constexpr unsigned int Extensions_TypeDefinitionIndex = 41024;

	class Extensions : public ::System::Object
	{
	public:
		static ::System::String* ToUpper(::System::String* B672955B96487E21, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::String*(*)(::System::String*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EXTENSIONS_TOUPPER_OFFSET))(B672955B96487E21, B098E1F4900EE37A);
		}
	};
}
