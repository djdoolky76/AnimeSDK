#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define MONO_SECURITY_INTERFACE_MONOLOCALCERTIFICATESELECTIONCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x1412A1F0)
#define MONO_SECURITY_INTERFACE_MONOLOCALCERTIFICATESELECTIONCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1412A220)

namespace Mono::Security::Interface
{
	inline static constexpr unsigned int MonoLocalCertificateSelectionCallback_TypeDefinitionIndex = 58937;

	class MonoLocalCertificateSelectionCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_SECURITY_INTERFACE_MONOLOCALCERTIFICATESELECTIONCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* Invoke(::System::String* AA95CA9D3757DEB1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* E67A15BCA5BE12B0, ::System::Security::Cryptography::X509Certificates::X509Certificate* B0DCB52FCB2C24AE, ::Il2CppArray<::System::String*>* AA243B9123E6E678)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_INTERFACE_MONOLOCALCERTIFICATESELECTIONCALLBACK_INVOKE_OFFSET))(this, AA95CA9D3757DEB1, E67A15BCA5BE12B0, B0DCB52FCB2C24AE, AA243B9123E6E678);
		}
	};
}
