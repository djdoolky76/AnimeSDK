#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_STRINGEXTENSIONS_SUBSTRINGTRIM_1_OFFSET UNITYSDK_OFFSET(0x149F3B90)
#define SYSTEM_STRINGEXTENSIONS_SUBSTRINGTRIM_OFFSET UNITYSDK_OFFSET(0x149F3B70)

namespace System
{
	inline static constexpr unsigned int StringExtensions_TypeDefinitionIndex = 49846;

	class StringExtensions : public ::System::Object
	{
	public:
		static ::System::String* SubstringTrim(::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_STRINGEXTENSIONS_SUBSTRINGTRIM_OFFSET))(E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::System::String* SubstringTrim_1(::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_STRINGEXTENSIONS_SUBSTRINGTRIM_1_OFFSET))(E195662459BB85EA, B767C25FFE5994C1, A766843D968F3F74);
		}
	};
}
