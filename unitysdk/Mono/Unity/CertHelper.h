#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define MONO_UNITY_CERTHELPER_ADDCERTIFICATESTONATIVECHAIN_OFFSET UNITYSDK_OFFSET(0x14A37090)
#define MONO_UNITY_CERTHELPER_ADDCERTIFICATETONATIVECHAIN_OFFSET UNITYSDK_OFFSET(0x14A37340)

namespace Mono::Unity
{
	inline static constexpr unsigned int CertHelper_TypeDefinitionIndex = 50035;

	class CertHelper : public ::System::Object
	{
	public:
		static ::System::Void AddCertificatesToNativeChain(::PVOID FF6A9B8A509C298F, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* B156D7762D4D9EC7, ::PVOID B4288BEC163F021B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_CERTHELPER_ADDCERTIFICATESTONATIVECHAIN_OFFSET))(FF6A9B8A509C298F, B156D7762D4D9EC7, B4288BEC163F021B);
		}

		static ::System::Void AddCertificateToNativeChain(::PVOID FF6A9B8A509C298F, ::System::Security::Cryptography::X509Certificates::X509Certificate* BBBFE611F1BE079B, ::PVOID B4288BEC163F021B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_CERTHELPER_ADDCERTIFICATETONATIVECHAIN_OFFSET))(FF6A9B8A509C298F, BBBFE611F1BE079B, B4288BEC163F021B);
		}
	};
}
