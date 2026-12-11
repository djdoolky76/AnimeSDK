#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net::Security { class LocalCertificateSelectionCallback; }
namespace System::Net::Security { class SslStream; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define SYSTEM_NET_SECURITY_SSLSTREAM___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0x149EF570)
#define SYSTEM_NET_SECURITY_SSLSTREAM___C__DISPLAYCLASS21_0__SETANDVERIFYSELECTIONCALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0x149EFC40)

namespace System::Net::Security
{
	inline static constexpr unsigned int SslStream___c__DisplayClass21_0_TypeDefinitionIndex = 49808;

	class SslStream___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::System::Net::Security::SslStream* __4__this; // 0x10
		::System::Net::Security::LocalCertificateSelectionCallback* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* _SetAndVerifySelectionCallback_b__0(::System::String* E3528DD04464D710, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* ECF045EFB9A374D6, ::System::Security::Cryptography::X509Certificates::X509Certificate* E433CFF6C0947DB3, ::Il2CppArray<::System::String*>* FAC46FC1DF9B8F4B)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM___C__DISPLAYCLASS21_0__SETANDVERIFYSELECTIONCALLBACK_B__0_OFFSET))(this, E3528DD04464D710, ECF045EFB9A374D6, E433CFF6C0947DB3, FAC46FC1DF9B8F4B);
		}
	};
}
