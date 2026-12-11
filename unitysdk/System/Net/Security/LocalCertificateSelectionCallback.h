#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define SYSTEM_NET_SECURITY_LOCALCERTIFICATESELECTIONCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A12F00)
#define SYSTEM_NET_SECURITY_LOCALCERTIFICATESELECTIONCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A12F30)

namespace System::Net::Security
{
	inline static constexpr unsigned int LocalCertificateSelectionCallback_TypeDefinitionIndex = 49905;

	class LocalCertificateSelectionCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_LOCALCERTIFICATESELECTIONCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* Invoke(::System::Object* E2BC5F5CB3DD818F, ::System::String* AA95CA9D3757DEB1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* E67A15BCA5BE12B0, ::System::Security::Cryptography::X509Certificates::X509Certificate* B0DCB52FCB2C24AE, ::Il2CppArray<::System::String*>* AA243B9123E6E678)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID, ::System::Object*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_LOCALCERTIFICATESELECTIONCALLBACK_INVOKE_OFFSET))(this, E2BC5F5CB3DD818F, AA95CA9D3757DEB1, E67A15BCA5BE12B0, B0DCB52FCB2C24AE, AA243B9123E6E678);
		}
	};
}
