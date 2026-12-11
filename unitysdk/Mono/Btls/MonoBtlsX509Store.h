#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509FileType.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509LookupType.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509TrustKind.h"

namespace Mono::Btls { class MonoBtlsSslCtx_BoringSslCtxHandle; }
namespace Mono::Btls { class MonoBtlsX509; }
namespace Mono::Btls { class MonoBtlsX509Lookup; }
namespace Mono::Btls { class MonoBtlsX509Store_BoringX509StoreHandle; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define MONO_BTLS_MONOBTLSX509STORE_ADDCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14ACE010)
#define MONO_BTLS_MONOBTLSX509STORE_ADDCOLLECTION_OFFSET UNITYSDK_OFFSET(0x14ACDF80)
#define MONO_BTLS_MONOBTLSX509STORE_ADDDIRECTORYLOOKUP_OFFSET UNITYSDK_OFFSET(0x14ACDA60)
#define MONO_BTLS_MONOBTLSX509STORE_ADDLOOKUP_OFFSET UNITYSDK_OFFSET(0x14ACD870)
#define MONO_BTLS_MONOBTLSX509STORE_CLOSE_OFFSET UNITYSDK_OFFSET(0x14ACDD90)
#define MONO_BTLS_MONOBTLSX509STORE_CREATE_INTERNAL_1_OFFSET UNITYSDK_OFFSET(0x14ACE1D0)
#define MONO_BTLS_MONOBTLSX509STORE_CREATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x14ACDAA0)
#define MONO_BTLS_MONOBTLSX509STORE_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14ACDD20)
#define MONO_BTLS_MONOBTLSX509STORE_MONO_BTLS_X509_STORE_ADD_CERT_OFFSET UNITYSDK_OFFSET(0x14ACD9E0)
#define MONO_BTLS_MONOBTLSX509STORE_MONO_BTLS_X509_STORE_FREE_OFFSET UNITYSDK_OFFSET(0x14ACD7F0)
#define MONO_BTLS_MONOBTLSX509STORE_MONO_BTLS_X509_STORE_FROM_SSL_CTX_OFFSET UNITYSDK_OFFSET(0x14ACDBA0)
#define MONO_BTLS_MONOBTLSX509STORE_MONO_BTLS_X509_STORE_NEW_OFFSET UNITYSDK_OFFSET(0x14ACDCB0)
#define MONO_BTLS_MONOBTLSX509STORE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14ACE1B0)
#define MONO_BTLS_MONOBTLSX509STORE__CTOR_OFFSET UNITYSDK_OFFSET(0x14ACDC90)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509Store_TypeDefinitionIndex = 50493;

	class MonoBtlsX509Store : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::IntPtr, ::Mono::Btls::MonoBtlsX509Lookup*>* lookupHash; // 0x20

		::System::Void _ctor(::Mono::Btls::MonoBtlsSslCtx_BoringSslCtxHandle* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsSslCtx_BoringSslCtxHandle*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE__CTOR_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void mono_btls_x509_store_free(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_MONO_BTLS_X509_STORE_FREE_OFFSET))(E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsX509Lookup* AddLookup(::Mono::Btls::MonoBtlsX509LookupType F001312809ED3B48)
		{
			return ((::Mono::Btls::MonoBtlsX509Lookup*(*)(::PVOID, ::Mono::Btls::MonoBtlsX509LookupType))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_ADDLOOKUP_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Int32 mono_btls_x509_store_add_cert(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr AEDB21C404F12647)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_MONO_BTLS_X509_STORE_ADD_CERT_OFFSET))(E60C781D5FF2FD9B, AEDB21C404F12647);
		}

		::System::Void AddDirectoryLookup(::System::String* BCE7ABB9696C7107, ::Mono::Btls::MonoBtlsX509FileType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Mono::Btls::MonoBtlsX509FileType))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_ADDDIRECTORYLOOKUP_OFFSET))(this, BCE7ABB9696C7107, F001312809ED3B48);
		}

		static ::Mono::Btls::MonoBtlsX509Store_BoringX509StoreHandle* Create_internal(::Mono::Btls::MonoBtlsSslCtx_BoringSslCtxHandle* B3A520062982CAA4)
		{
			return ((::Mono::Btls::MonoBtlsX509Store_BoringX509StoreHandle*(*)(::Mono::Btls::MonoBtlsSslCtx_BoringSslCtxHandle*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_CREATE_INTERNAL_OFFSET))(B3A520062982CAA4);
		}

		static ::System::IntPtr mono_btls_x509_store_new()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_MONO_BTLS_X509_STORE_NEW_OFFSET))();
		}

		::Mono::Btls::MonoBtlsX509Store_BoringX509StoreHandle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsX509Store_BoringX509StoreHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_GET_HANDLE_OFFSET))(this);
		}

		static ::System::IntPtr mono_btls_x509_store_from_ssl_ctx(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_MONO_BTLS_X509_STORE_FROM_SSL_CTX_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_CLOSE_OFFSET))(this);
		}

		::System::Void AddCollection(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* B904F4E04F1C3620, ::Mono::Btls::MonoBtlsX509TrustKind E634DE0D3B07FA3D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::Mono::Btls::MonoBtlsX509TrustKind))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_ADDCOLLECTION_OFFSET))(this, B904F4E04F1C3620, E634DE0D3B07FA3D);
		}

		::System::Void AddCertificate(::Mono::Btls::MonoBtlsX509* AEDB21C404F12647)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_ADDCERTIFICATE_OFFSET))(this, AEDB21C404F12647);
		}

		static ::Mono::Btls::MonoBtlsX509Store_BoringX509StoreHandle* Create_internal_1()
		{
			return ((::Mono::Btls::MonoBtlsX509Store_BoringX509StoreHandle*(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORE_CREATE_INTERNAL_1_OFFSET))();
		}
	};
}
