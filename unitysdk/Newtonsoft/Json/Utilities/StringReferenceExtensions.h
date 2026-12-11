#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Newtonsoft/Json/Utilities/StringReference.h"

namespace System { class String; }

#define NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_ENDSWITH_OFFSET UNITYSDK_OFFSET(0x14476BF0)
#define NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_INDEXOF_OFFSET UNITYSDK_OFFSET(0x14476CB0)
#define NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x14476CE0)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int StringReferenceExtensions_TypeDefinitionIndex = 55524;

	class StringReferenceExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean EndsWith(::Newtonsoft::Json::Utilities::StringReference F26414C46C419C55, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Utilities::StringReference, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_ENDSWITH_OFFSET))(F26414C46C419C55, A2844BA7B3ADC246);
		}

		static ::System::Int32 IndexOf(::Newtonsoft::Json::Utilities::StringReference F26414C46C419C55, ::System::Char A9CF98C4ADA39894, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::Newtonsoft::Json::Utilities::StringReference, ::System::Char, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_INDEXOF_OFFSET))(F26414C46C419C55, A9CF98C4ADA39894, B767C25FFE5994C1, A766843D968F3F74);
		}

		static ::System::Boolean StartsWith(::Newtonsoft::Json::Utilities::StringReference F26414C46C419C55, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Utilities::StringReference, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_STARTSWITH_OFFSET))(F26414C46C419C55, A2844BA7B3ADC246);
		}
	};
}
