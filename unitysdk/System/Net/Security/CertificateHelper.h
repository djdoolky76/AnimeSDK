#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Security::Cryptography::X509Certificates { class X509Certificate2; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2Collection; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }
namespace System::Security::Cryptography::X509Certificates { class X509EnhancedKeyUsageExtension; }
namespace System::Security::Cryptography::X509Certificates { class X509KeyUsageExtension; }

#define SYSTEM_NET_SECURITY_CERTIFICATEHELPER_GETELIGIBLECLIENTCERTIFICATE_1_OFFSET UNITYSDK_OFFSET(0x14627E60)
#define SYSTEM_NET_SECURITY_CERTIFICATEHELPER_GETELIGIBLECLIENTCERTIFICATE_2_OFFSET UNITYSDK_OFFSET(0x14628090)
#define SYSTEM_NET_SECURITY_CERTIFICATEHELPER_GETELIGIBLECLIENTCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14627C70)
#define SYSTEM_NET_SECURITY_CERTIFICATEHELPER_ISVALIDCLIENTCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14627890)
#define SYSTEM_NET_SECURITY_CERTIFICATEHELPER_ISVALIDFORCLIENTAUTHENTICATIONEKU_OFFSET UNITYSDK_OFFSET(0x14627A70)
#define SYSTEM_NET_SECURITY_CERTIFICATEHELPER_ISVALIDFORDIGITALSIGNATUREUSAGE_OFFSET UNITYSDK_OFFSET(0x14627BF0)

namespace System::Net::Security
{
	inline static constexpr unsigned int CertificateHelper_TypeDefinitionIndex = 49656;

	class CertificateHelper : public ::System::Object
	{
	public:
		static ::System::Boolean IsValidClientCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate2* B457E2435D26EBF7)
		{
			return ((::System::Boolean(*)(::System::Security::Cryptography::X509Certificates::X509Certificate2*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_CERTIFICATEHELPER_ISVALIDCLIENTCERTIFICATE_OFFSET))(B457E2435D26EBF7);
		}

		static ::System::Boolean IsValidForDigitalSignatureUsage(::System::Security::Cryptography::X509Certificates::X509KeyUsageExtension* A43E45C3E34067AB)
		{
			return ((::System::Boolean(*)(::System::Security::Cryptography::X509Certificates::X509KeyUsageExtension*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_CERTIFICATEHELPER_ISVALIDFORDIGITALSIGNATUREUSAGE_OFFSET))(A43E45C3E34067AB);
		}

		static ::System::Security::Cryptography::X509Certificates::X509Certificate2* GetEligibleClientCertificate()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_CERTIFICATEHELPER_GETELIGIBLECLIENTCERTIFICATE_OFFSET))();
		}

		static ::System::Security::Cryptography::X509Certificates::X509Certificate2* GetEligibleClientCertificate_1(::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* E63A68C947A5C4D4)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2*(*)(::System::Security::Cryptography::X509Certificates::X509Certificate2Collection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_CERTIFICATEHELPER_GETELIGIBLECLIENTCERTIFICATE_1_OFFSET))(E63A68C947A5C4D4);
		}

		static ::System::Boolean IsValidForClientAuthenticationEKU(::System::Security::Cryptography::X509Certificates::X509EnhancedKeyUsageExtension* AC08D344C434DF52)
		{
			return ((::System::Boolean(*)(::System::Security::Cryptography::X509Certificates::X509EnhancedKeyUsageExtension*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_CERTIFICATEHELPER_ISVALIDFORCLIENTAUTHENTICATIONEKU_OFFSET))(AC08D344C434DF52);
		}

		static ::System::Security::Cryptography::X509Certificates::X509Certificate2* GetEligibleClientCertificate_2(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* E63A68C947A5C4D4)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2*(*)(::System::Security::Cryptography::X509Certificates::X509CertificateCollection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_CERTIFICATEHELPER_GETELIGIBLECLIENTCERTIFICATE_2_OFFSET))(E63A68C947A5C4D4);
		}
	};
}
