#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"

namespace Mono::Btls { class MonoBtlsSelectCallback; }
namespace Mono::Btls { class MonoBtlsServerNameCallback; }
namespace Mono::Btls { class MonoBtlsSslCtx_BoringSslCtxHandle; }
namespace Mono::Btls { class MonoBtlsSslCtx_NativeSelectFunc; }
namespace Mono::Btls { class MonoBtlsSslCtx_NativeServerNameFunc; }
namespace Mono::Btls { class MonoBtlsSslCtx_NativeVerifyFunc; }
namespace Mono::Btls { class MonoBtlsVerifyCallback; }
namespace Mono::Btls { class MonoBtlsX509Store; }
namespace Mono::Btls { class MonoBtlsX509StoreCtx; }
namespace Mono::Btls { class MonoBtlsX509VerifyParam; }
namespace System { class String; }

#define MONO_BTLS_MONOBTLSSSLCTX_CLOSE_OFFSET UNITYSDK_OFFSET(0x14B1F720)
#define MONO_BTLS_MONOBTLSSSLCTX_COPYISSUERS_OFFSET UNITYSDK_OFFSET(0x14B1E4B0)
#define MONO_BTLS_MONOBTLSSSLCTX_GET_CERTIFICATESTORE_OFFSET UNITYSDK_OFFSET(0x14B1FA20)
#define MONO_BTLS_MONOBTLSSSLCTX_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14B1E340)
#define MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_FREE_OFFSET UNITYSDK_OFFSET(0x14B1FF40)
#define MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14B1E430)
#define MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_NEW_OFFSET UNITYSDK_OFFSET(0x14B1E950)
#define MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_CERT_SELECT_CALLBACK_OFFSET UNITYSDK_OFFSET(0x14B1F280)
#define MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_CERT_VERIFY_CALLBACK_OFFSET UNITYSDK_OFFSET(0x14B1EDD0)
#define MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_CIPHERS_OFFSET UNITYSDK_OFFSET(0x14B1F660)
#define MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_CLIENT_CA_LIST_OFFSET UNITYSDK_OFFSET(0x14B1FA30)
#define MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_MAX_VERSION_OFFSET UNITYSDK_OFFSET(0x14B1E3B0)
#define MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_MIN_VERSION_OFFSET UNITYSDK_OFFSET(0x14B1EB30)
#define MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_SERVER_NAME_CALLBACK_OFFSET UNITYSDK_OFFSET(0x14B1E9C0)
#define MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_VERIFY_PARAM_OFFSET UNITYSDK_OFFSET(0x14B1ED50)
#define MONO_BTLS_MONOBTLSSSLCTX_NATIVESELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0x14B1E090)
#define MONO_BTLS_MONOBTLSSSLCTX_NATIVESERVERNAMECALLBACK_OFFSET UNITYSDK_OFFSET(0x14B1DF10)
#define MONO_BTLS_MONOBTLSSSLCTX_NATIVEVERIFYCALLBACK_OFFSET UNITYSDK_OFFSET(0x14B1DBF0)
#define MONO_BTLS_MONOBTLSSSLCTX_SETCIPHERS_OFFSET UNITYSDK_OFFSET(0x14B1F300)
#define MONO_BTLS_MONOBTLSSSLCTX_SETCLIENTCERTIFICATEISSUERS_OFFSET UNITYSDK_OFFSET(0x14B1FAC0)
#define MONO_BTLS_MONOBTLSSSLCTX_SETMAXVERSION_OFFSET UNITYSDK_OFFSET(0x14B1E250)
#define MONO_BTLS_MONOBTLSSSLCTX_SETMINVERSION_OFFSET UNITYSDK_OFFSET(0x14B1EA40)
#define MONO_BTLS_MONOBTLSSSLCTX_SETSELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0x14B1F190)
#define MONO_BTLS_MONOBTLSSSLCTX_SETSERVERNAMECALLBACK_OFFSET UNITYSDK_OFFSET(0x14B1F7B0)
#define MONO_BTLS_MONOBTLSSSLCTX_SETVERIFYCALLBACK_OFFSET UNITYSDK_OFFSET(0x14B1F8A0)
#define MONO_BTLS_MONOBTLSSSLCTX_SETVERIFYPARAM_OFFSET UNITYSDK_OFFSET(0x14B1EBB0)
#define MONO_BTLS_MONOBTLSSSLCTX_VERIFYCALLBACK_OFFSET UNITYSDK_OFFSET(0x14B1F6F0)
#define MONO_BTLS_MONOBTLSSSLCTX__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14B1EF40)
#define MONO_BTLS_MONOBTLSSSLCTX__CTOR_OFFSET UNITYSDK_OFFSET(0x14B1EE60)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsSslCtx_TypeDefinitionIndex = 50643;

	class MonoBtlsSslCtx : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::Mono::Btls::MonoBtlsVerifyCallback* verifyCallback; // 0x20
		::Mono::Btls::MonoBtlsSelectCallback* selectCallback; // 0x28
		::Mono::Btls::MonoBtlsX509Store* store; // 0x30
		::Mono::Btls::MonoBtlsSslCtx_NativeServerNameFunc* serverNameFunc; // 0x38
		::Mono::Btls::MonoBtlsServerNameCallback* serverNameCallback; // 0x40
		::Mono::Btls::MonoBtlsSslCtx_NativeSelectFunc* selectFunc; // 0x48
		::Mono::Btls::MonoBtlsSslCtx_NativeVerifyFunc* verifyFunc; // 0x50
		::System::IntPtr selectFuncPtr; // 0x58
		::System::IntPtr verifyFuncPtr; // 0x60
		::System::IntPtr serverNameFuncPtr; // 0x68
		::System::Runtime::InteropServices::GCHandle instance; // 0x70
		::System::IntPtr instancePtr; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Mono::Btls::MonoBtlsSslCtx_BoringSslCtxHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsSslCtx_BoringSslCtxHandle*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX__CTOR_1_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void SetMaxVersion(::System::Int32 BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_SETMAXVERSION_OFFSET))(this, BA5D5CDA73A672EC);
		}

		static ::System::Void mono_btls_ssl_ctx_initialize(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_INITIALIZE_OFFSET))(E60C781D5FF2FD9B, F8485DE5DDA91C0A);
		}

		static ::Il2CppArray<::System::String*>* CopyIssuers(::System::Int32 A8641AFB2F850245, ::System::IntPtr A379EC55D5212E4C, ::System::IntPtr BEAB07DE886E1C33)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::Int32, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_COPYISSUERS_OFFSET))(A8641AFB2F850245, A379EC55D5212E4C, BEAB07DE886E1C33);
		}

		static ::System::IntPtr mono_btls_ssl_ctx_new()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_NEW_OFFSET))();
		}

		static ::System::Void mono_btls_ssl_ctx_set_server_name_callback(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr FED501E57977C463)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_SERVER_NAME_CALLBACK_OFFSET))(E60C781D5FF2FD9B, FED501E57977C463);
		}

		::System::Void SetMinVersion(::System::Int32 BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_SETMINVERSION_OFFSET))(this, BA5D5CDA73A672EC);
		}

		::System::Void SetVerifyParam(::Mono::Btls::MonoBtlsX509VerifyParam* BDB1B0C2BB1F3569)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509VerifyParam*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_SETVERIFYPARAM_OFFSET))(this, BDB1B0C2BB1F3569);
		}

		static ::System::Void mono_btls_ssl_ctx_set_cert_verify_callback(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr FED501E57977C463, ::System::Int32 A7E83BEBD8689C46)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_CERT_VERIFY_CALLBACK_OFFSET))(E60C781D5FF2FD9B, FED501E57977C463, A7E83BEBD8689C46);
		}

		::System::Void SetSelectCallback(::Mono::Btls::MonoBtlsSelectCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsSelectCallback*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_SETSELECTCALLBACK_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void SetCiphers(::Il2CppArray<::System::Int16>* FA272B54D26A192D, ::System::Boolean A5EAC378D0E01FEB)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int16>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_SETCIPHERS_OFFSET))(this, FA272B54D26A192D, A5EAC378D0E01FEB);
		}

		static ::System::Int32 mono_btls_ssl_ctx_set_ciphers(::System::IntPtr E60C781D5FF2FD9B, ::System::Int32 A8641AFB2F850245, ::System::IntPtr AB86B43DFE29D347, ::System::Int32 A5EAC378D0E01FEB)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_CIPHERS_OFFSET))(E60C781D5FF2FD9B, A8641AFB2F850245, AB86B43DFE29D347, A5EAC378D0E01FEB);
		}

		static ::System::Void mono_btls_ssl_ctx_set_min_version(::System::IntPtr E60C781D5FF2FD9B, ::System::Int32 BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_MIN_VERSION_OFFSET))(E60C781D5FF2FD9B, BA5D5CDA73A672EC);
		}

		static ::System::Void mono_btls_ssl_ctx_set_cert_select_callback(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr FED501E57977C463)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_CERT_SELECT_CALLBACK_OFFSET))(E60C781D5FF2FD9B, FED501E57977C463);
		}

		static ::System::Int32 NativeVerifyCallback(::System::IntPtr F8485DE5DDA91C0A, ::System::Int32 F8A5C266889710CD, ::System::IntPtr BA2E9D0092A4EBF2)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_NATIVEVERIFYCALLBACK_OFFSET))(F8485DE5DDA91C0A, F8A5C266889710CD, BA2E9D0092A4EBF2);
		}

		::Mono::Btls::MonoBtlsSslCtx_BoringSslCtxHandle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsSslCtx_BoringSslCtxHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_GET_HANDLE_OFFSET))(this);
		}

		static ::System::Void mono_btls_ssl_ctx_set_max_version(::System::IntPtr E60C781D5FF2FD9B, ::System::Int32 BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_MAX_VERSION_OFFSET))(E60C781D5FF2FD9B, BA5D5CDA73A672EC);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_CLOSE_OFFSET))(this);
		}

		::System::Void SetServerNameCallback(::Mono::Btls::MonoBtlsServerNameCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsServerNameCallback*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_SETSERVERNAMECALLBACK_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void SetVerifyCallback(::Mono::Btls::MonoBtlsVerifyCallback* B3D271288425E9AB, ::System::Boolean A610FCDAB945AB91)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsVerifyCallback*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_SETVERIFYCALLBACK_OFFSET))(this, B3D271288425E9AB, A610FCDAB945AB91);
		}

		static ::System::Int32 NativeServerNameCallback(::System::IntPtr F8485DE5DDA91C0A)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_NATIVESERVERNAMECALLBACK_OFFSET))(F8485DE5DDA91C0A);
		}

		::Mono::Btls::MonoBtlsX509Store* get_CertificateStore()
		{
			return ((::Mono::Btls::MonoBtlsX509Store*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_GET_CERTIFICATESTORE_OFFSET))(this);
		}

		static ::System::Int32 NativeSelectCallback(::System::IntPtr F8485DE5DDA91C0A, ::System::Int32 A8641AFB2F850245, ::System::IntPtr EFBD0E55AC08842D, ::System::IntPtr AB86B43DFE29D347)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_NATIVESELECTCALLBACK_OFFSET))(F8485DE5DDA91C0A, A8641AFB2F850245, EFBD0E55AC08842D, AB86B43DFE29D347);
		}

		::System::Int32 VerifyCallback(::System::Boolean F8A5C266889710CD, ::Mono::Btls::MonoBtlsX509StoreCtx* B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean, ::Mono::Btls::MonoBtlsX509StoreCtx*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_VERIFYCALLBACK_OFFSET))(this, F8A5C266889710CD, B3A520062982CAA4);
		}

		static ::System::Int32 mono_btls_ssl_ctx_set_client_ca_list(::System::IntPtr E60C781D5FF2FD9B, ::System::Int32 A8641AFB2F850245, ::System::IntPtr EFBD0E55AC08842D, ::System::IntPtr AB86B43DFE29D347)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_CLIENT_CA_LIST_OFFSET))(E60C781D5FF2FD9B, A8641AFB2F850245, EFBD0E55AC08842D, AB86B43DFE29D347);
		}

		::System::Void SetClientCertificateIssuers(::Il2CppArray<::System::String*>* AA243B9123E6E678)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_SETCLIENTCERTIFICATEISSUERS_OFFSET))(this, AA243B9123E6E678);
		}

		static ::System::Int32 mono_btls_ssl_ctx_set_verify_param(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr BDB1B0C2BB1F3569)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_SET_VERIFY_PARAM_OFFSET))(E60C781D5FF2FD9B, BDB1B0C2BB1F3569);
		}

		static ::System::Int32 mono_btls_ssl_ctx_free(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSSSLCTX_MONO_BTLS_SSL_CTX_FREE_OFFSET))(E60C781D5FF2FD9B);
		}
	};
}
