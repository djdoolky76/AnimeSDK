#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"
#include "unitysdk/Mono/Btls/MonoBtlsSslError.h"
#include "unitysdk/Mono/Btls/MonoBtlsSslRenegotiateMode.h"

namespace Mono::Btls { class MonoBtlsBio; }
namespace Mono::Btls { class MonoBtlsKey; }
namespace Mono::Btls { class MonoBtlsSslCtx; }
namespace Mono::Btls { class MonoBtlsSsl_BoringSslHandle; }
namespace Mono::Btls { class MonoBtlsSsl_PrintErrorsCallbackFunc; }
namespace Mono::Btls { class MonoBtlsX509; }
namespace System { class Exception; }
namespace System { class String; }

#define MONO_BTLS_MONOBTLSSSL_ACCEPT_OFFSET UNITYSDK_OFFSET(0x14634990)
#define MONO_BTLS_MONOBTLSSSL_ADDINTERMEDIATECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14634C30)
#define MONO_BTLS_MONOBTLSSSL_CLOSE_OFFSET UNITYSDK_OFFSET(0x146336A0)
#define MONO_BTLS_MONOBTLSSSL_CONNECT_OFFSET UNITYSDK_OFFSET(0x14634440)
#define MONO_BTLS_MONOBTLSSSL_CREATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x14633D60)
#define MONO_BTLS_MONOBTLSSSL_GETCIPHER_OFFSET UNITYSDK_OFFSET(0x14632850)
#define MONO_BTLS_MONOBTLSSSL_GETERRORS_OFFSET UNITYSDK_OFFSET(0x14632B70)
#define MONO_BTLS_MONOBTLSSSL_GETERROR_OFFSET UNITYSDK_OFFSET(0x14632720)
#define MONO_BTLS_MONOBTLSSSL_GETPEERCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x146332C0)
#define MONO_BTLS_MONOBTLSSSL_GETSERVERNAME_OFFSET UNITYSDK_OFFSET(0x14633BF0)
#define MONO_BTLS_MONOBTLSSSL_GETVERSION_OFFSET UNITYSDK_OFFSET(0x146342E0)
#define MONO_BTLS_MONOBTLSSSL_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14632630)
#define MONO_BTLS_MONOBTLSSSL_HANDSHAKE_OFFSET UNITYSDK_OFFSET(0x14632540)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_ACCEPT_OFFSET UNITYSDK_OFFSET(0x14632DF0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_ADD_CHAIN_CERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14632440)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_CLOSE_OFFSET UNITYSDK_OFFSET(0x146337F0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_CONNECT_OFFSET UNITYSDK_OFFSET(0x14633620)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_DESTROY_OFFSET UNITYSDK_OFFSET(0x14633B70)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_GET_CIPHER_OFFSET UNITYSDK_OFFSET(0x14632980)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x14633AF0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_GET_PEER_CERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14633410)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_GET_SERVER_NAME_OFFSET UNITYSDK_OFFSET(0x14633CE0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x146343C0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_HANDSHAKE_OFFSET UNITYSDK_OFFSET(0x146326A0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_NEW_OFFSET UNITYSDK_OFFSET(0x146324C0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_PRINT_ERRORS_CB_OFFSET UNITYSDK_OFFSET(0x14632D70)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_READ_OFFSET UNITYSDK_OFFSET(0x14634BA0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_RENEGOTIATE_PENDING_OFFSET UNITYSDK_OFFSET(0x146340C0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_SET_BIO_OFFSET UNITYSDK_OFFSET(0x14634690)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_SET_QUIET_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x146335A0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_SET_RENEGOTIATE_MODE_OFFSET UNITYSDK_OFFSET(0x14632AF0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_SET_SERVER_NAME_OFFSET UNITYSDK_OFFSET(0x14634910)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x14633EE0)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_USE_CERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14633A70)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_USE_PRIVATE_KEY_OFFSET UNITYSDK_OFFSET(0x14633010)
#define MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_WRITE_OFFSET UNITYSDK_OFFSET(0x14633F60)
#define MONO_BTLS_MONOBTLSSSL_PRINTERRORSCALLBACK_OFFSET UNITYSDK_OFFSET(0x146322B0)
#define MONO_BTLS_MONOBTLSSSL_PRINTERRORS_OFFSET UNITYSDK_OFFSET(0x14634140)
#define MONO_BTLS_MONOBTLSSSL_READ_OFFSET UNITYSDK_OFFSET(0x14634A80)
#define MONO_BTLS_MONOBTLSSSL_RENEGOTIATEPENDING_OFFSET UNITYSDK_OFFSET(0x14633FE0)
#define MONO_BTLS_MONOBTLSSSL_SETBIO_OFFSET UNITYSDK_OFFSET(0x14634530)
#define MONO_BTLS_MONOBTLSSSL_SETCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14633860)
#define MONO_BTLS_MONOBTLSSSL_SETPRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x14632E70)
#define MONO_BTLS_MONOBTLSSSL_SETQUIETSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x146334C0)
#define MONO_BTLS_MONOBTLSSSL_SETRENEGOTIATEMODE_OFFSET UNITYSDK_OFFSET(0x14632A00)
#define MONO_BTLS_MONOBTLSSSL_SETSERVERNAME_OFFSET UNITYSDK_OFFSET(0x14634710)
#define MONO_BTLS_MONOBTLSSSL_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x146341C0)
#define MONO_BTLS_MONOBTLSSSL_THROWERROR_OFFSET UNITYSDK_OFFSET(0x14633090)
#define MONO_BTLS_MONOBTLSSSL_WRITE_OFFSET UNITYSDK_OFFSET(0x14634DD0)
#define MONO_BTLS_MONOBTLSSSL__CTOR_OFFSET UNITYSDK_OFFSET(0x14634FA0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsSsl_TypeDefinitionIndex = 49679;

	class MonoBtlsSsl : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::Mono::Btls::MonoBtlsBio* bio; // 0x20
		::Mono::Btls::MonoBtlsSsl_PrintErrorsCallbackFunc* printErrorsFunc; // 0x28
		::System::IntPtr printErrorsFuncPtr; // 0x30

		::System::Void _ctor(::Mono::Btls::MonoBtlsSslCtx* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsSslCtx*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL__CTOR_OFFSET))(this, B3A520062982CAA4);
		}

		static ::System::Int32 mono_btls_ssl_add_chain_certificate(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr AEDB21C404F12647)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_ADD_CHAIN_CERTIFICATE_OFFSET))(E60C781D5FF2FD9B, AEDB21C404F12647);
		}

		static ::System::IntPtr mono_btls_ssl_new(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_NEW_OFFSET))(E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsSslError Handshake()
		{
			return ((::Mono::Btls::MonoBtlsSslError(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_HANDSHAKE_OFFSET))(this);
		}

		::System::Int32 GetCipher()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_GETCIPHER_OFFSET))(this);
		}

		::System::Void SetRenegotiateMode(::Mono::Btls::MonoBtlsSslRenegotiateMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsSslRenegotiateMode))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_SETRENEGOTIATEMODE_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::String* GetErrors()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_GETERRORS_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_ssl_accept(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_ACCEPT_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Void SetPrivateKey(::Mono::Btls::MonoBtlsKey* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsKey*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_SETPRIVATEKEY_OFFSET))(this, A4976DFCF4542F84);
		}

		::Mono::Btls::MonoBtlsX509* GetPeerCertificate()
		{
			return ((::Mono::Btls::MonoBtlsX509*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_GETPEERCERTIFICATE_OFFSET))(this);
		}

		static ::System::IntPtr mono_btls_ssl_get_peer_certificate(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_GET_PEER_CERTIFICATE_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Void SetQuietShutdown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_SETQUIETSHUTDOWN_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_ssl_connect(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_CONNECT_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_CLOSE_OFFSET))(this);
		}

		::Mono::Btls::MonoBtlsSsl_BoringSslHandle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsSsl_BoringSslHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_GET_HANDLE_OFFSET))(this);
		}

		static ::System::Void mono_btls_ssl_set_renegotiate_mode(::System::IntPtr E60C781D5FF2FD9B, ::System::Int32 AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_SET_RENEGOTIATE_MODE_OFFSET))(E60C781D5FF2FD9B, AD0883B4E44D676B);
		}

		::System::Void SetCertificate(::Mono::Btls::MonoBtlsX509* AEDB21C404F12647)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_SETCERTIFICATE_OFFSET))(this, AEDB21C404F12647);
		}

		::Mono::Btls::MonoBtlsSslError GetError(::System::Int32 B3BB45DA24A00D12)
		{
			return ((::Mono::Btls::MonoBtlsSslError(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_GETERROR_OFFSET))(this, B3BB45DA24A00D12);
		}

		static ::System::Void mono_btls_ssl_destroy(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_DESTROY_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Exception* ThrowError(::System::String* F43556778CC24877)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_THROWERROR_OFFSET))(this, F43556778CC24877);
		}

		::System::String* GetServerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_GETSERVERNAME_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_ssl_use_private_key(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr A4976DFCF4542F84)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_USE_PRIVATE_KEY_OFFSET))(E60C781D5FF2FD9B, A4976DFCF4542F84);
		}

		static ::Mono::Btls::MonoBtlsSsl_BoringSslHandle* Create_internal(::Mono::Btls::MonoBtlsSslCtx* B3A520062982CAA4)
		{
			return ((::Mono::Btls::MonoBtlsSsl_BoringSslHandle*(*)(::Mono::Btls::MonoBtlsSslCtx*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_CREATE_INTERNAL_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Int32 mono_btls_ssl_get_error(::System::IntPtr E60C781D5FF2FD9B, ::System::Int32 B3BB45DA24A00D12)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_GET_ERROR_OFFSET))(E60C781D5FF2FD9B, B3BB45DA24A00D12);
		}

		static ::System::IntPtr mono_btls_ssl_get_server_name(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_GET_SERVER_NAME_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Int32 mono_btls_ssl_shutdown(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_SHUTDOWN_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Int32 mono_btls_ssl_write(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr AB86B43DFE29D347, ::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_WRITE_OFFSET))(E60C781D5FF2FD9B, AB86B43DFE29D347, E79DE4D13BA0C0E0);
		}

		::System::Boolean RenegotiatePending()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_RENEGOTIATEPENDING_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_ssl_use_certificate(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr AEDB21C404F12647)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_USE_CERTIFICATE_OFFSET))(E60C781D5FF2FD9B, AEDB21C404F12647);
		}

		::System::Void PrintErrors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_PRINTERRORS_OFFSET))(this);
		}

		static ::System::Int32 PrintErrorsCallback(::System::IntPtr B672955B96487E21, ::System::IntPtr E79DE4D13BA0C0E0, ::System::IntPtr B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_PRINTERRORSCALLBACK_OFFSET))(B672955B96487E21, E79DE4D13BA0C0E0, B3A520062982CAA4);
		}

		::System::Void Shutdown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_SHUTDOWN_OFFSET))(this);
		}

		static ::System::Void mono_btls_ssl_close(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_CLOSE_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Int32 GetVersion()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_GETVERSION_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_ssl_get_version(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_GET_VERSION_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Int32 mono_btls_ssl_handshake(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_HANDSHAKE_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Int32 mono_btls_ssl_get_cipher(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_GET_CIPHER_OFFSET))(E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsSslError Connect()
		{
			return ((::Mono::Btls::MonoBtlsSslError(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_CONNECT_OFFSET))(this);
		}

		::System::Void SetBio(::Mono::Btls::MonoBtlsBio* F40680D196367114)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsBio*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_SETBIO_OFFSET))(this, F40680D196367114);
		}

		::System::Void SetServerName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_SETSERVERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::Mono::Btls::MonoBtlsSslError Accept()
		{
			return ((::Mono::Btls::MonoBtlsSslError(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_ACCEPT_OFFSET))(this);
		}

		::Mono::Btls::MonoBtlsSslError Read(::System::IntPtr AB86B43DFE29D347, ::System::Int32& B3407934077F6FAC)
		{
			return ((::Mono::Btls::MonoBtlsSslError(*)(::PVOID, ::System::IntPtr, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_READ_OFFSET))(this, AB86B43DFE29D347, B3407934077F6FAC);
		}

		static ::System::Int32 mono_btls_ssl_set_server_name(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_SET_SERVER_NAME_OFFSET))(E60C781D5FF2FD9B, E72BDBB74FF9E4A2);
		}

		::System::Void AddIntermediateCertificate(::Mono::Btls::MonoBtlsX509* AEDB21C404F12647)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_ADDINTERMEDIATECERTIFICATE_OFFSET))(this, AEDB21C404F12647);
		}

		static ::System::Void mono_btls_ssl_print_errors_cb(::System::IntPtr FED501E57977C463, ::System::IntPtr B3A520062982CAA4)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_PRINT_ERRORS_CB_OFFSET))(FED501E57977C463, B3A520062982CAA4);
		}

		static ::System::Void mono_btls_ssl_set_bio(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr F40680D196367114)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_SET_BIO_OFFSET))(E60C781D5FF2FD9B, F40680D196367114);
		}

		::Mono::Btls::MonoBtlsSslError Write(::System::IntPtr AB86B43DFE29D347, ::System::Int32& B3407934077F6FAC)
		{
			return ((::Mono::Btls::MonoBtlsSslError(*)(::PVOID, ::System::IntPtr, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_WRITE_OFFSET))(this, AB86B43DFE29D347, B3407934077F6FAC);
		}

		static ::System::Int32 mono_btls_ssl_renegotiate_pending(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_RENEGOTIATE_PENDING_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Void mono_btls_ssl_set_quiet_shutdown(::System::IntPtr E60C781D5FF2FD9B, ::System::Int32 AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_SET_QUIET_SHUTDOWN_OFFSET))(E60C781D5FF2FD9B, AD0883B4E44D676B);
		}

		static ::System::Int32 mono_btls_ssl_read(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr AB86B43DFE29D347, ::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSL_MONO_BTLS_SSL_READ_OFFSET))(E60C781D5FF2FD9B, AB86B43DFE29D347, E79DE4D13BA0C0E0);
		}
	};
}
