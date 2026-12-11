#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Security/Authenticode/AuthenticodeBase.h"
#include "unitysdk/System/DateTime.h"

namespace Mono::Security { class ASN1_BF5F37A58E44FF6B; }
namespace Mono::Security { class PKCS7_SignedData; }
namespace Mono::Security { class PKCS7_SignerInfo; }
namespace Mono::Security::X509 { class X509Certificate; }
namespace Mono::Security::X509 { class X509CertificateCollection; }
namespace Mono::Security::X509 { class X509Chain; }
namespace System { class String; }
namespace System::Security::Cryptography { class HashAlgorithm; }

#define MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_CHECKSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1412DBE0)
#define MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_COMPAREISSUERSERIAL_OFFSET UNITYSDK_OFFSET(0x1412FD90)
#define MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_GET_SIGNINGCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x1412DAB0)
#define MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_RESET_OFFSET UNITYSDK_OFFSET(0x141300E0)
#define MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_SET_RAWDATA_OFFSET UNITYSDK_OFFSET(0x1412FFD0)
#define MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_VERIFYCOUNTERSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1412EF80)
#define MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_VERIFYSIGNATURE_OFFSET UNITYSDK_OFFSET(0x1412E180)
#define MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1412FFA0)
#define MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1412DAC0)

namespace Mono::Security::Authenticode
{
	inline static constexpr unsigned int AuthenticodeDeformatter_TypeDefinitionIndex = 58952;

	class AuthenticodeDeformatter : public ::Mono::Security::Authenticode::AuthenticodeBase
	{
	public:
		::Mono::Security::X509::X509Certificate* signingCertificate; // 0x40
		::Mono::Security::ASN1_BF5F37A58E44FF6B* signedHash; // 0x48
		::Il2CppArray<::System::Byte>* hash; // 0x50
		::Il2CppArray<::System::Byte>* entry; // 0x58
		::Mono::Security::X509::X509Chain* signerChain; // 0x60
		::Mono::Security::X509::X509CertificateCollection* coll; // 0x68
		::System::String* filename; // 0x70
		::Mono::Security::X509::X509Chain* timestampChain; // 0x78
		::Il2CppArray<::System::Byte>* rawdata; // 0x80
		::System::DateTime timestamp; // 0x88
		::System::Boolean trustedTimestampRoot; // 0x90
		::System::Boolean trustedRoot; // 0x91
		::System::Byte _padding0[0x2];
		::System::Int32 reason; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::Byte>* B0553C72CD9D1238)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER__CTOR_1_OFFSET))(this, B0553C72CD9D1238);
		}

		::Mono::Security::X509::X509Certificate* get_SigningCertificate()
		{
			return ((::Mono::Security::X509::X509Certificate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_GET_SIGNINGCERTIFICATE_OFFSET))(this);
		}

		::System::Boolean CheckSignature()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_CHECKSIGNATURE_OFFSET))(this);
		}

		::System::Boolean VerifyCounterSignature(::Mono::Security::PKCS7_SignerInfo* B9985E528343AEEE, ::Il2CppArray<::System::Byte>* FA1E85B30E6631A7)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Security::PKCS7_SignerInfo*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_VERIFYCOUNTERSIGNATURE_OFFSET))(this, B9985E528343AEEE, FA1E85B30E6631A7);
		}

		::System::Boolean VerifySignature(::Mono::Security::PKCS7_SignedData* A9D3E2083A8A6EFF, ::Il2CppArray<::System::Byte>* FE646C44D01FAE6D, ::System::Security::Cryptography::HashAlgorithm* A9722E4A3722E4B9)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Security::PKCS7_SignedData*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::HashAlgorithm*))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_VERIFYSIGNATURE_OFFSET))(this, A9D3E2083A8A6EFF, FE646C44D01FAE6D, A9722E4A3722E4B9);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_RESET_OFFSET))(this);
		}

		::System::Boolean CompareIssuerSerial(::System::String* F00E06AF851FC6DE, ::Il2CppArray<::System::Byte>* E3DD845DA34E2AFB, ::Mono::Security::X509::X509Certificate* AEDB21C404F12647)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Byte>*, ::Mono::Security::X509::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_COMPAREISSUERSERIAL_OFFSET))(this, F00E06AF851FC6DE, E3DD845DA34E2AFB, AEDB21C404F12647);
		}

		::System::Void set_RawData(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_AUTHENTICODEDEFORMATTER_SET_RAWDATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
