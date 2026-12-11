#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"

namespace Mono::Btls { class MonoBtlsX509; }
namespace Mono::Btls { class MonoBtlsX509Chain_BoringX509ChainHandle; }

#define MONO_BTLS_MONOBTLSX509CHAIN_ADDCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A1FE60)
#define MONO_BTLS_MONOBTLSX509CHAIN_COPY_OFFSET UNITYSDK_OFFSET(0x14A1FC10)
#define MONO_BTLS_MONOBTLSX509CHAIN_GETCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A1F7F0)
#define MONO_BTLS_MONOBTLSX509CHAIN_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14A1F980)
#define MONO_BTLS_MONOBTLSX509CHAIN_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x149F2350)
#define MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_ADD_CERT_OFFSET UNITYSDK_OFFSET(0x14A1FDE0)
#define MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_FREE_OFFSET UNITYSDK_OFFSET(0x14A1FB90)
#define MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_GET_CERT_OFFSET UNITYSDK_OFFSET(0x14A1F770)
#define MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14A1FFC0)
#define MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_NEW_OFFSET UNITYSDK_OFFSET(0x14A1FB20)
#define MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_UP_REF_OFFSET UNITYSDK_OFFSET(0x14A1FD60)
#define MONO_BTLS_MONOBTLSX509CHAIN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x149F1C40)
#define MONO_BTLS_MONOBTLSX509CHAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1FA60)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509Chain_TypeDefinitionIndex = 49971;

	class MonoBtlsX509Chain : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Mono::Btls::MonoBtlsX509Chain_BoringX509ChainHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509Chain_BoringX509ChainHandle*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN__CTOR_1_OFFSET))(this, E60C781D5FF2FD9B);
		}

		static ::System::IntPtr mono_btls_x509_chain_get_cert(::System::IntPtr F4B6F80C5BA7AE4C, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_GET_CERT_OFFSET))(F4B6F80C5BA7AE4C, A49D34EC4D431153);
		}

		::Mono::Btls::MonoBtlsX509* GetCertificate(::System::Int32 A49D34EC4D431153)
		{
			return ((::Mono::Btls::MonoBtlsX509*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_GETCERTIFICATE_OFFSET))(this, A49D34EC4D431153);
		}

		static ::System::IntPtr mono_btls_x509_chain_new()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_NEW_OFFSET))();
		}

		static ::System::Void mono_btls_x509_chain_free(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_FREE_OFFSET))(E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsX509Chain* Copy()
		{
			return ((::Mono::Btls::MonoBtlsX509Chain*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_COPY_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_x509_chain_add_cert(::System::IntPtr EAE1E02E4A8E7ADC, ::System::IntPtr AEDB21C404F12647)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_ADD_CERT_OFFSET))(EAE1E02E4A8E7ADC, AEDB21C404F12647);
		}

		::System::Void AddCertificate(::Mono::Btls::MonoBtlsX509* AEDB21C404F12647)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_ADDCERTIFICATE_OFFSET))(this, AEDB21C404F12647);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_GET_COUNT_OFFSET))(this);
		}

		static ::System::IntPtr mono_btls_x509_chain_up_ref(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_UP_REF_OFFSET))(E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsX509Chain_BoringX509ChainHandle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsX509Chain_BoringX509ChainHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_GET_HANDLE_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_x509_chain_get_count(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509CHAIN_MONO_BTLS_X509_CHAIN_GET_COUNT_OFFSET))(E60C781D5FF2FD9B);
		}
	};
}
