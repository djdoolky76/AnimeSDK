#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_HTTPVALIDATIONHELPERS_ISINVALIDMETHODORHEADERSTRING_OFFSET UNITYSDK_OFFSET(0x14A5A7F0)
#define SYSTEM_NET_HTTPVALIDATIONHELPERS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A5A760)

namespace System::Net
{
	inline static constexpr unsigned int HttpValidationHelpers_TypeDefinitionIndex = 50151;

	class HttpValidationHelpers : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_s_httpTrimCharacters()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(HttpValidationHelpers_TypeDefinitionIndex)->GetStaticField(0x27520, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTPVALIDATIONHELPERS__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsInvalidMethodOrHeaderString(::System::String* E06E7B336355B5FF)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTPVALIDATIONHELPERS_ISINVALIDMETHODORHEADERSTRING_OFFSET))(E06E7B336355B5FF);
		}
	};
}
