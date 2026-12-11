#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Security/SslPolicyErrors.h"
#include "unitysdk/System/Object.h"

namespace Mono::Net::Security { class MobileTlsProvider; }
namespace Mono::Net::Security { class MonoTlsStream; }
namespace Mono::Security::Interface { class MonoTlsSettings; }
namespace Mono::Security::Interface { class ValidationResult; }
namespace System { class String; }
namespace System { template <typename T> class WeakReference_1; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class ServerCertValidationCallback; }
namespace System::Net::Security { class LocalCertSelectionCallback; }
namespace System::Net::Security { class SslStream; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }
namespace System::Security::Cryptography::X509Certificates { class X509Chain; }

#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_CREATE_OFFSET UNITYSDK_OFFSET(0x14A8C5B0)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_DEFAULTSELECTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A8C360)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GETINTERNALVALIDATOR_OFFSET UNITYSDK_OFFSET(0x14A8CE10)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GETVALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A8C4C0)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14A8D210)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_INVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0x14A8C410)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_SELECTCLIENTCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A8C310)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A8D010)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECHAIN_1_OFFSET UNITYSDK_OFFSET(0x14A8CEF0)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECHAIN_OFFSET UNITYSDK_OFFSET(0x14A8C910)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8C630)

namespace Mono::Net::Security
{
	inline static constexpr unsigned int ChainValidationHelper_TypeDefinitionIndex = 50314;

	class ChainValidationHelper : public ::System::Object
	{
	public:
		::System::Net::Security::LocalCertSelectionCallback* certSelectionCallback; // 0x10
		::System::Net::HttpWebRequest* request; // 0x18
		::System::WeakReference_1<::System::Net::Security::SslStream*>* owner; // 0x20
		::Mono::Net::Security::MonoTlsStream* tlsStream; // 0x28
		::Mono::Net::Security::MobileTlsProvider* provider; // 0x30
		::System::Net::ServerCertValidationCallback* certValidationCallback; // 0x38
		::Mono::Security::Interface::MonoTlsSettings* settings; // 0x40

		::System::Void _ctor(::System::Net::Security::SslStream* B57A48BA7F25F541, ::Mono::Net::Security::MobileTlsProvider* B6C1F58957DAAAF5, ::Mono::Security::Interface::MonoTlsSettings* A2EE92131F221271, ::System::Boolean AE77EECB69634506, ::Mono::Net::Security::MonoTlsStream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Security::SslStream*, ::Mono::Net::Security::MobileTlsProvider*, ::Mono::Security::Interface::MonoTlsSettings*, ::System::Boolean, ::Mono::Net::Security::MonoTlsStream*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER__CTOR_OFFSET))(this, B57A48BA7F25F541, B6C1F58957DAAAF5, A2EE92131F221271, AE77EECB69634506, EB30153A0677D6FC);
		}

		::System::Boolean SelectClientCertificate(::System::String* AA95CA9D3757DEB1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* E67A15BCA5BE12B0, ::System::Security::Cryptography::X509Certificates::X509Certificate* B0DCB52FCB2C24AE, ::Il2CppArray<::System::String*>* AA243B9123E6E678, ::System::Security::Cryptography::X509Certificates::X509Certificate*& F8C944AC5216F7E3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*, ::System::Security::Cryptography::X509Certificates::X509Certificate*&))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_SELECTCLIENTCERTIFICATE_OFFSET))(this, AA95CA9D3757DEB1, E67A15BCA5BE12B0, B0DCB52FCB2C24AE, AA243B9123E6E678, F8C944AC5216F7E3);
		}

		static ::System::Security::Cryptography::X509Certificates::X509Certificate* DefaultSelectionCallback(::System::String* AA95CA9D3757DEB1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* E67A15BCA5BE12B0, ::System::Security::Cryptography::X509Certificates::X509Certificate* B0DCB52FCB2C24AE, ::Il2CppArray<::System::String*>* AA243B9123E6E678)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_DEFAULTSELECTIONCALLBACK_OFFSET))(AA95CA9D3757DEB1, E67A15BCA5BE12B0, B0DCB52FCB2C24AE, AA243B9123E6E678);
		}

		::System::Boolean InvokeCallback(::System::Security::Cryptography::X509Certificates::X509Certificate* F6F3D06AD002BAAD, ::System::Security::Cryptography::X509Certificates::X509Chain* EAE1E02E4A8E7ADC, ::System::Net::Security::SslPolicyErrors A0A9837F9A2B1E0E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_INVOKECALLBACK_OFFSET))(this, F6F3D06AD002BAAD, EAE1E02E4A8E7ADC, A0A9837F9A2B1E0E);
		}

		static ::System::Net::ServerCertValidationCallback* GetValidationCallback(::Mono::Security::Interface::MonoTlsSettings* A2EE92131F221271)
		{
			return ((::System::Net::ServerCertValidationCallback*(*)(::Mono::Security::Interface::MonoTlsSettings*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GETVALIDATIONCALLBACK_OFFSET))(A2EE92131F221271);
		}

		static ::Mono::Net::Security::ChainValidationHelper* Create(::Mono::Net::Security::MobileTlsProvider* B6C1F58957DAAAF5, ::Mono::Security::Interface::MonoTlsSettings*& A2EE92131F221271, ::Mono::Net::Security::MonoTlsStream* EB30153A0677D6FC)
		{
			return ((::Mono::Net::Security::ChainValidationHelper*(*)(::Mono::Net::Security::MobileTlsProvider*, ::Mono::Security::Interface::MonoTlsSettings*&, ::Mono::Net::Security::MonoTlsStream*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_CREATE_OFFSET))(B6C1F58957DAAAF5, A2EE92131F221271, EB30153A0677D6FC);
		}

		::Mono::Security::Interface::ValidationResult* ValidateChain(::System::String* A7E857C37D346160, ::System::Boolean ED3E753B0C3E88ED, ::System::Security::Cryptography::X509Certificates::X509Certificate* F6F3D06AD002BAAD, ::System::Security::Cryptography::X509Certificates::X509Chain*& EAE1E02E4A8E7ADC, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* BC347877626FF143, ::System::Net::Security::SslPolicyErrors A0A9837F9A2B1E0E)
		{
			return ((::Mono::Security::Interface::ValidationResult*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*&, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Net::Security::SslPolicyErrors))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECHAIN_OFFSET))(this, A7E857C37D346160, ED3E753B0C3E88ED, F6F3D06AD002BAAD, EAE1E02E4A8E7ADC, BC347877626FF143, A0A9837F9A2B1E0E);
		}

		static ::Mono::Net::Security::ChainValidationHelper* GetInternalValidator(::System::Net::Security::SslStream* B57A48BA7F25F541, ::Mono::Net::Security::MobileTlsProvider* B6C1F58957DAAAF5, ::Mono::Security::Interface::MonoTlsSettings* A2EE92131F221271)
		{
			return ((::Mono::Net::Security::ChainValidationHelper*(*)(::System::Net::Security::SslStream*, ::Mono::Net::Security::MobileTlsProvider*, ::Mono::Security::Interface::MonoTlsSettings*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GETINTERNALVALIDATOR_OFFSET))(B57A48BA7F25F541, B6C1F58957DAAAF5, A2EE92131F221271);
		}

		::Mono::Security::Interface::ValidationResult* ValidateChain_1(::System::String* A7E857C37D346160, ::System::Boolean ED3E753B0C3E88ED, ::System::Security::Cryptography::X509Certificates::X509Certificate* F6F3D06AD002BAAD, ::System::Security::Cryptography::X509Certificates::X509Chain* EAE1E02E4A8E7ADC, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* BC347877626FF143, ::System::Net::Security::SslPolicyErrors A0A9837F9A2B1E0E)
		{
			return ((::Mono::Security::Interface::ValidationResult*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Net::Security::SslPolicyErrors))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECHAIN_1_OFFSET))(this, A7E857C37D346160, ED3E753B0C3E88ED, F6F3D06AD002BAAD, EAE1E02E4A8E7ADC, BC347877626FF143, A0A9837F9A2B1E0E);
		}

		::Mono::Security::Interface::ValidationResult* ValidateCertificate(::System::String* A7E857C37D346160, ::System::Boolean EEE1B5BD4D392B06, ::System::Security::Cryptography::X509Certificates::X509Certificate* F6F3D06AD002BAAD, ::System::Security::Cryptography::X509Certificates::X509Chain* EAE1E02E4A8E7ADC)
		{
			return ((::Mono::Security::Interface::ValidationResult*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECERTIFICATE_OFFSET))(this, A7E857C37D346160, EEE1B5BD4D392B06, F6F3D06AD002BAAD, EAE1E02E4A8E7ADC);
		}

		::Mono::Security::Interface::MonoTlsSettings* get_Settings()
		{
			return ((::Mono::Security::Interface::MonoTlsSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GET_SETTINGS_OFFSET))(this);
		}
	};
}
