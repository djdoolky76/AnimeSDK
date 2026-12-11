#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security::Interface { class MonoLocalCertificateSelectionCallback; }
namespace System { class String; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14A5BFC0)
#define MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS___C__DISPLAYCLASS6_0__MONOTOINTERNAL_B__0_OFFSET UNITYSDK_OFFSET(0x14A5C010)

namespace Mono::Net::Security::Private
{
	inline static constexpr unsigned int CallbackHelpers___c__DisplayClass6_0_TypeDefinitionIndex = 50155;

	class CallbackHelpers___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::Mono::Security::Interface::MonoLocalCertificateSelectionCallback* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* _MonoToInternal_b__0(::System::String* E3528DD04464D710, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* ECF045EFB9A374D6, ::System::Security::Cryptography::X509Certificates::X509Certificate* E433CFF6C0947DB3, ::Il2CppArray<::System::String*>* FAC46FC1DF9B8F4B)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS___C__DISPLAYCLASS6_0__MONOTOINTERNAL_B__0_OFFSET))(this, E3528DD04464D710, ECF045EFB9A374D6, E433CFF6C0947DB3, FAC46FC1DF9B8F4B);
		}
	};
}
