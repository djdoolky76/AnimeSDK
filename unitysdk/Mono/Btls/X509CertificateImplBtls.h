#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509Format.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509Certificate2ImplUnix.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509KeyStorageFlags.h"

namespace Microsoft::Win32::SafeHandles { class SafePasswordHandle; }
namespace Mono::Btls { class MonoBtlsKey; }
namespace Mono::Btls { class MonoBtlsX509; }
namespace System::Security::Cryptography { class AsymmetricAlgorithm; }
namespace System::Security::Cryptography { class DSA; }
namespace System::Security::Cryptography { class RSA; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateImpl; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateImplCollection; }

#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_CLONE_OFFSET UNITYSDK_OFFSET(0x14A8F5C0)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A8EBC0)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_GETDSAPRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x14A8FB20)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_GETRAWCERTDATA_OFFSET UNITYSDK_OFFSET(0x14A8EC00)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_GETRSAPRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x14A8FB50)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_HASPRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x14A8FB10)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_INTERMEDIATECERTIFICATES_OFFSET UNITYSDK_OFFSET(0x14A8FB80)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x14A8ECE0)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_NATIVEPRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x14A5DA40)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_PRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x14A8F590)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_X509_OFFSET UNITYSDK_OFFSET(0x14A5DA00)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_IMPORTAUTHENTICODE_OFFSET UNITYSDK_OFFSET(0x14A8ED20)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_IMPORTPKCS12_OFFSET UNITYSDK_OFFSET(0x14A8EDD0)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_IMPORT_OFFSET UNITYSDK_OFFSET(0x14A8ECA0)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_SET_PRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x14A8FB90)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS_VERIFY_OFFSET UNITYSDK_OFFSET(0x14A8F770)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A8F6C0)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A5EE50)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14A8F560)
#define MONO_BTLS_X509CERTIFICATEIMPLBTLS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8EC80)

namespace Mono::Btls
{
	inline static constexpr unsigned int X509CertificateImplBtls_TypeDefinitionIndex = 50322;

	class X509CertificateImplBtls : public ::System::Security::Cryptography::X509Certificates::X509Certificate2ImplUnix
	{
	public:
		::Mono::Btls::MonoBtlsX509* x509; // 0xB0
		::System::Security::Cryptography::X509Certificates::X509CertificateImplCollection* intermediateCerts; // 0xB8
		::Mono::Btls::MonoBtlsKey* nativePrivateKey; // 0xC0

		::System::Void _ctor(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Mono::Btls::MonoBtlsX509Format FE25F91B8C8E97FF)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Mono::Btls::MonoBtlsX509Format))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS__CTOR_OFFSET))(this, AB86B43DFE29D347, FE25F91B8C8E97FF);
		}

		::System::Void _ctor_1(::Mono::Btls::X509CertificateImplBtls* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::X509CertificateImplBtls*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_2(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* F954D1D97EE2940D, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags AD3C54F80176773A)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Microsoft::Win32::SafeHandles::SafePasswordHandle*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS__CTOR_2_OFFSET))(this, AB86B43DFE29D347, F954D1D97EE2940D, AD3C54F80176773A);
		}

		::System::Void _ctor_3(::Mono::Btls::MonoBtlsX509* AEDB21C404F12647)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS__CTOR_3_OFFSET))(this, AEDB21C404F12647);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::Il2CppArray<::System::Byte>* GetRawCertData()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_GETRAWCERTDATA_OFFSET))(this);
		}

		::System::Void Import(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_IMPORT_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_ISVALID_OFFSET))(this);
		}

		::Mono::Btls::MonoBtlsX509* get_X509()
		{
			return ((::Mono::Btls::MonoBtlsX509*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_X509_OFFSET))(this);
		}

		::System::Void ImportAuthenticode(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_IMPORTAUTHENTICODE_OFFSET))(this, AB86B43DFE29D347);
		}

		::Mono::Btls::MonoBtlsKey* get_NativePrivateKey()
		{
			return ((::Mono::Btls::MonoBtlsKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_NATIVEPRIVATEKEY_OFFSET))(this);
		}

		::System::Void ImportPkcs12(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* F954D1D97EE2940D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Microsoft::Win32::SafeHandles::SafePasswordHandle*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_IMPORTPKCS12_OFFSET))(this, AB86B43DFE29D347, F954D1D97EE2940D);
		}

		::System::Security::Cryptography::AsymmetricAlgorithm* get_PrivateKey()
		{
			return ((::System::Security::Cryptography::AsymmetricAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_PRIVATEKEY_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateImpl* Clone()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateImpl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_CLONE_OFFSET))(this);
		}

		::System::Boolean Verify(::System::Security::Cryptography::X509Certificates::X509Certificate2* F7516EFC30F62B17)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate2*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_VERIFY_OFFSET))(this, F7516EFC30F62B17);
		}

		::System::Boolean get_HasPrivateKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_HASPRIVATEKEY_OFFSET))(this);
		}

		::System::Security::Cryptography::DSA* GetDSAPrivateKey()
		{
			return ((::System::Security::Cryptography::DSA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_GETDSAPRIVATEKEY_OFFSET))(this);
		}

		::System::Security::Cryptography::RSA* GetRSAPrivateKey()
		{
			return ((::System::Security::Cryptography::RSA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_GETRSAPRIVATEKEY_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateImplCollection* get_IntermediateCertificates()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateImplCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_GET_INTERMEDIATECERTIFICATES_OFFSET))(this);
		}

		::System::Void set_PrivateKey(::System::Security::Cryptography::AsymmetricAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::AsymmetricAlgorithm*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CERTIFICATEIMPLBTLS_SET_PRIVATEKEY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
