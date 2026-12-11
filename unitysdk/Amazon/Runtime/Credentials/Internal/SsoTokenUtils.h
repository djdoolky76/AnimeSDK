#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"

namespace Amazon::Runtime::Credentials::Internal { class SsoToken; }
namespace System { class String; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_ASJSON_OFFSET UNITYSDK_OFFSET(0xD5A7480)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_CANREFRESH_OFFSET UNITYSDK_OFFSET(0xD5A7430)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_CONVERTRFC3339STRINGTODATETIME_OFFSET UNITYSDK_OFFSET(0xD5A7210)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_FROMJSON_1_OFFSET UNITYSDK_OFFSET(0xD563C90)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_FROMJSON_OFFSET UNITYSDK_OFFSET(0xD564940)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xD5A72B0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_NEEDSREFRESH_OFFSET UNITYSDK_OFFSET(0xD5A7360)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_REGISTEREDCLIENTEXPIRED_OFFSET UNITYSDK_OFFSET(0xD5A70E0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_TOJSON_OFFSET UNITYSDK_OFFSET(0xD564580)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SsoTokenUtils_TypeDefinitionIndex = 41084;

	class SsoTokenUtils : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Credentials::Internal::SsoToken* FromJson(::System::String* A218E90267692F4A)
		{
			return ((::Amazon::Runtime::Credentials::Internal::SsoToken*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_FROMJSON_OFFSET))(A218E90267692F4A);
		}

		static ::System::Boolean RegisteredClientExpired(::Amazon::Runtime::Credentials::Internal::SsoToken* A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Credentials::Internal::SsoToken*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_REGISTEREDCLIENTEXPIRED_OFFSET))(A4C19CAA06F8B520);
		}

		static ::System::Boolean IsExpired(::Amazon::Runtime::Credentials::Internal::SsoToken* A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Credentials::Internal::SsoToken*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_ISEXPIRED_OFFSET))(A4C19CAA06F8B520);
		}

		static ::System::DateTime ConvertRFC3339StringToDateTime(::System::String* F11BA2F046E76988)
		{
			return ((::System::DateTime(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_CONVERTRFC3339STRINGTODATETIME_OFFSET))(F11BA2F046E76988);
		}

		static ::System::String* ToJson(::Amazon::Runtime::Credentials::Internal::SsoToken* A4C19CAA06F8B520)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Credentials::Internal::SsoToken*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_TOJSON_OFFSET))(A4C19CAA06F8B520);
		}

		static ::System::Boolean NeedsRefresh(::Amazon::Runtime::Credentials::Internal::SsoToken* A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Credentials::Internal::SsoToken*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_NEEDSREFRESH_OFFSET))(A4C19CAA06F8B520);
		}

		static ::Amazon::Runtime::Credentials::Internal::SsoToken* FromJson_1(::System::String* A218E90267692F4A, ::System::Boolean E873D6510BFC8F18)
		{
			return ((::Amazon::Runtime::Credentials::Internal::SsoToken*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_FROMJSON_1_OFFSET))(A218E90267692F4A, E873D6510BFC8F18);
		}

		static ::System::Boolean CanRefresh(::Amazon::Runtime::Credentials::Internal::SsoToken* A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Credentials::Internal::SsoToken*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_CANREFRESH_OFFSET))(A4C19CAA06F8B520);
		}

		static ::System::String* AsJson(::Amazon::Runtime::Credentials::Internal::SsoToken* A4C19CAA06F8B520)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Credentials::Internal::SsoToken*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENUTILS_ASJSON_OFFSET))(A4C19CAA06F8B520);
		}
	};
}
