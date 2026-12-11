#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Security/X509/X509ChainStatusFlags.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security::X509 { class X509Certificate; }
namespace Mono::Security::X509 { class X509CertificateCollection; }

#define MONO_SECURITY_X509_X509CHAIN_BUILD_OFFSET UNITYSDK_OFFSET(0x1410F8E0)
#define MONO_SECURITY_X509_X509CHAIN_FINDCERTIFICATEPARENT_OFFSET UNITYSDK_OFFSET(0x1410E960)
#define MONO_SECURITY_X509_X509CHAIN_FINDCERTIFICATEROOT_OFFSET UNITYSDK_OFFSET(0x1410EE40)
#define MONO_SECURITY_X509_X509CHAIN_GET_TRUSTANCHORS_OFFSET UNITYSDK_OFFSET(0x1410F200)
#define MONO_SECURITY_X509_X509CHAIN_ISPARENT_OFFSET UNITYSDK_OFFSET(0x1410E450)
#define MONO_SECURITY_X509_X509CHAIN_ISTRUSTED_OFFSET UNITYSDK_OFFSET(0x1410E690)
#define MONO_SECURITY_X509_X509CHAIN_ISVALID_OFFSET UNITYSDK_OFFSET(0x1410F4D0)
#define MONO_SECURITY_X509_X509CHAIN_LOADCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x1410F6B0)
#define MONO_SECURITY_X509_X509CHAIN_RESET_OFFSET UNITYSDK_OFFSET(0x1410F800)
#define MONO_SECURITY_X509_X509CHAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1410F650)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int X509Chain_TypeDefinitionIndex = 58900;

	class X509Chain : public ::System::Object
	{
	public:
		::Mono::Security::X509::X509CertificateCollection* certs; // 0x10
		::Mono::Security::X509::X509CertificateCollection* _chain; // 0x18
		::Mono::Security::X509::X509Certificate* _root; // 0x20
		::Mono::Security::X509::X509CertificateCollection* roots; // 0x28
		::Mono::Security::X509::X509ChainStatusFlags _status; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CHAIN__CTOR_OFFSET))(this);
		}

		::System::Boolean IsParent(::Mono::Security::X509::X509Certificate* E2CEC2A6690E15E9, ::Mono::Security::X509::X509Certificate* EF161BAA3C9EB0E2)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Security::X509::X509Certificate*, ::Mono::Security::X509::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CHAIN_ISPARENT_OFFSET))(this, E2CEC2A6690E15E9, EF161BAA3C9EB0E2);
		}

		::Mono::Security::X509::X509Certificate* FindCertificateParent(::Mono::Security::X509::X509Certificate* E2CEC2A6690E15E9)
		{
			return ((::Mono::Security::X509::X509Certificate*(*)(::PVOID, ::Mono::Security::X509::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CHAIN_FINDCERTIFICATEPARENT_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::Mono::Security::X509::X509Certificate* FindCertificateRoot(::Mono::Security::X509::X509Certificate* BE7326CB63B4ECBC)
		{
			return ((::Mono::Security::X509::X509Certificate*(*)(::PVOID, ::Mono::Security::X509::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CHAIN_FINDCERTIFICATEROOT_OFFSET))(this, BE7326CB63B4ECBC);
		}

		::System::Boolean IsTrusted(::Mono::Security::X509::X509Certificate* E2A2042A9E92F9AD)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Security::X509::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CHAIN_ISTRUSTED_OFFSET))(this, E2A2042A9E92F9AD);
		}

		::System::Boolean IsValid(::Mono::Security::X509::X509Certificate* B457E2435D26EBF7)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Security::X509::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CHAIN_ISVALID_OFFSET))(this, B457E2435D26EBF7);
		}

		::System::Void LoadCertificates(::Mono::Security::X509::X509CertificateCollection* B904F4E04F1C3620)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::X509::X509CertificateCollection*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CHAIN_LOADCERTIFICATES_OFFSET))(this, B904F4E04F1C3620);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CHAIN_RESET_OFFSET))(this);
		}

		::System::Boolean Build(::Mono::Security::X509::X509Certificate* F6F3D06AD002BAAD)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Security::X509::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CHAIN_BUILD_OFFSET))(this, F6F3D06AD002BAAD);
		}

		::Mono::Security::X509::X509CertificateCollection* get_TrustAnchors()
		{
			return ((::Mono::Security::X509::X509CertificateCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CHAIN_GET_TRUSTANCHORS_OFFSET))(this);
		}
	};
}
