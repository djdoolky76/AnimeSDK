#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Security/X509/X509Extension.h"

namespace System { class String; }

#define MONO_SECURITY_X509_EXTENSIONS_AUTHORITYKEYIDENTIFIEREXTENSION_DECODE_OFFSET UNITYSDK_OFFSET(0x14117990)
#define MONO_SECURITY_X509_EXTENSIONS_AUTHORITYKEYIDENTIFIEREXTENSION_ENCODE_OFFSET UNITYSDK_OFFSET(0x14117B50)
#define MONO_SECURITY_X509_EXTENSIONS_AUTHORITYKEYIDENTIFIEREXTENSION_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x14117CA0)
#define MONO_SECURITY_X509_EXTENSIONS_AUTHORITYKEYIDENTIFIEREXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14117830)
#define MONO_SECURITY_X509_EXTENSIONS_AUTHORITYKEYIDENTIFIEREXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x14117CF0)

namespace Mono::Security::X509::Extensions
{
	inline static constexpr unsigned int AuthorityKeyIdentifierExtension_TypeDefinitionIndex = 58921;

	class AuthorityKeyIdentifierExtension : public ::Mono::Security::X509::X509Extension
	{
	public:
		::Il2CppArray<::System::Byte>* aki; // 0x28

		::System::Void _ctor(::Mono::Security::X509::X509Extension* A545D80FE659219B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::X509::X509Extension*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_EXTENSIONS_AUTHORITYKEYIDENTIFIEREXTENSION__CTOR_OFFSET))(this, A545D80FE659219B);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_EXTENSIONS_AUTHORITYKEYIDENTIFIEREXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void Decode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_EXTENSIONS_AUTHORITYKEYIDENTIFIEREXTENSION_DECODE_OFFSET))(this);
		}

		::System::Void Encode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_EXTENSIONS_AUTHORITYKEYIDENTIFIEREXTENSION_ENCODE_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Identifier()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_EXTENSIONS_AUTHORITYKEYIDENTIFIEREXTENSION_GET_IDENTIFIER_OFFSET))(this);
		}
	};
}
