#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509LookupMono.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509TrustKind.h"

namespace Mono::Btls { class MonoBtlsX509; }
namespace Mono::Btls { class MonoBtlsX509Name; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define MONO_BTLS_MONOBTLSX509LOOKUPMONOCOLLECTION_CLOSE_OFFSET UNITYSDK_OFFSET(0x14A60D00)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONOCOLLECTION_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14A60900)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONOCOLLECTION_ONGETBYSUBJECT_OFFSET UNITYSDK_OFFSET(0x14A60830)
#define MONO_BTLS_MONOBTLSX509LOOKUPMONOCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A60FD0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509LookupMonoCollection_TypeDefinitionIndex = 50164;

	class MonoBtlsX509LookupMonoCollection : public ::Mono::Btls::MonoBtlsX509LookupMono
	{
	public:
		::Il2CppArray<::Mono::Btls::MonoBtlsX509*>* certificates; // 0x48
		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* collection; // 0x50
		::Il2CppArray<::System::Int64>* hashes; // 0x58
		::Mono::Btls::MonoBtlsX509TrustKind trust; // 0x60

		::System::Void _ctor(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* B904F4E04F1C3620, ::Mono::Btls::MonoBtlsX509TrustKind E634DE0D3B07FA3D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::Mono::Btls::MonoBtlsX509TrustKind))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONOCOLLECTION__CTOR_OFFSET))(this, B904F4E04F1C3620, E634DE0D3B07FA3D);
		}

		::Mono::Btls::MonoBtlsX509* OnGetBySubject(::Mono::Btls::MonoBtlsX509Name* E72BDBB74FF9E4A2)
		{
			return ((::Mono::Btls::MonoBtlsX509*(*)(::PVOID, ::Mono::Btls::MonoBtlsX509Name*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONOCOLLECTION_ONGETBYSUBJECT_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONOCOLLECTION_CLOSE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509LOOKUPMONOCOLLECTION_INITIALIZE_OFFSET))(this);
		}
	};
}
