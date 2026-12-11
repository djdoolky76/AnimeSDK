#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security { class ASN1_BF5F37A58E44FF6B; }
namespace Mono::Security::X509 { class X509ExtensionCollection; }

#define MONO_SECURITY_X509_X509CRL_X509CRLENTRY_GET_EXTENSIONS_OFFSET UNITYSDK_OFFSET(0x141338A0)
#define MONO_SECURITY_X509_X509CRL_X509CRLENTRY_GET_REVOCATIONDATE_OFFSET UNITYSDK_OFFSET(0x14133890)
#define MONO_SECURITY_X509_X509CRL_X509CRLENTRY_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x14133240)
#define MONO_SECURITY_X509_X509CRL_X509CRLENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x14133730)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int X509Crl_X509CrlEntry_TypeDefinitionIndex = 58959;

	class X509Crl_X509CrlEntry : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* sn; // 0x10
		::Mono::Security::X509::X509ExtensionCollection* extensions; // 0x18
		::System::DateTime revocationDate; // 0x20

		::System::Void _ctor(::Mono::Security::ASN1_BF5F37A58E44FF6B* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::ASN1_BF5F37A58E44FF6B*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_X509CRLENTRY__CTOR_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::Il2CppArray<::System::Byte>* get_SerialNumber()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_X509CRLENTRY_GET_SERIALNUMBER_OFFSET))(this);
		}

		::System::DateTime get_RevocationDate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_X509CRLENTRY_GET_REVOCATIONDATE_OFFSET))(this);
		}

		::Mono::Security::X509::X509ExtensionCollection* get_Extensions()
		{
			return ((::Mono::Security::X509::X509ExtensionCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_X509CRLENTRY_GET_EXTENSIONS_OFFSET))(this);
		}
	};
}
