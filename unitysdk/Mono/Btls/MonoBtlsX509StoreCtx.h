#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509Error.h"
#include "unitysdk/System/Nullable_1.h"

namespace Mono::Btls { class MonoBtlsX509Chain; }
namespace Mono::Btls { class MonoBtlsX509Store; }
namespace Mono::Btls { class MonoBtlsX509StoreCtx_BoringX509StoreCtxHandle; }
namespace Mono::Btls { class MonoBtlsX509VerifyParam; }

#define MONO_BTLS_MONOBTLSX509STORECTX_COPY_OFFSET UNITYSDK_OFFSET(0x149F1420)
#define MONO_BTLS_MONOBTLSX509STORECTX_CREATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x149F16B0)
#define MONO_BTLS_MONOBTLSX509STORECTX_GETCHAIN_OFFSET UNITYSDK_OFFSET(0x149F1A50)
#define MONO_BTLS_MONOBTLSX509STORECTX_GETERROR_OFFSET UNITYSDK_OFFSET(0x149F12A0)
#define MONO_BTLS_MONOBTLSX509STORECTX_GETUNTRUSTED_OFFSET UNITYSDK_OFFSET(0x149F1D50)
#define MONO_BTLS_MONOBTLSX509STORECTX_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x149F1130)
#define MONO_BTLS_MONOBTLSX509STORECTX_GET_VERIFYRESULT_OFFSET UNITYSDK_OFFSET(0x149F1C50)
#define MONO_BTLS_MONOBTLSX509STORECTX_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x149F2130)
#define MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_FREE_OFFSET UNITYSDK_OFFSET(0x149F11A0)
#define MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_FROM_PTR_OFFSET UNITYSDK_OFFSET(0x149F17A0)
#define MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_GET_CHAIN_OFFSET UNITYSDK_OFFSET(0x149F1BA0)
#define MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x149F1390)
#define MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_GET_UNTRUSTED_OFFSET UNITYSDK_OFFSET(0x149F15C0)
#define MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_INIT_OFFSET UNITYSDK_OFFSET(0x149F1C90)
#define MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_NEW_OFFSET UNITYSDK_OFFSET(0x149F1640)
#define MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_SET_PARAM_OFFSET UNITYSDK_OFFSET(0x149F20B0)
#define MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_UP_REF_OFFSET UNITYSDK_OFFSET(0x149F1220)
#define MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_VERIFY_CERT_OFFSET UNITYSDK_OFFSET(0x149F19D0)
#define MONO_BTLS_MONOBTLSX509STORECTX_SETVERIFYPARAM_OFFSET UNITYSDK_OFFSET(0x149F1EA0)
#define MONO_BTLS_MONOBTLSX509STORECTX_VERIFY_OFFSET UNITYSDK_OFFSET(0x149F18E0)
#define MONO_BTLS_MONOBTLSX509STORECTX__CTOR_1_OFFSET UNITYSDK_OFFSET(0x149F1820)
#define MONO_BTLS_MONOBTLSX509STORECTX__CTOR_2_OFFSET UNITYSDK_OFFSET(0x149F1D20)
#define MONO_BTLS_MONOBTLSX509STORECTX__CTOR_OFFSET UNITYSDK_OFFSET(0x149F1410)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509StoreCtx_TypeDefinitionIndex = 49836;

	class MonoBtlsX509StoreCtx : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::System::Nullable_1<::System::Int32> verifyResult; // 0x20

		::System::Void _ctor(::Mono::Btls::MonoBtlsX509StoreCtx_BoringX509StoreCtxHandle* B1A3E144B1059284, ::System::Nullable_1<::System::Int32> B5F935735D358535)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509StoreCtx_BoringX509StoreCtxHandle*, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX__CTOR_OFFSET))(this, B1A3E144B1059284, B5F935735D358535);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::Int32 F8A5C266889710CD, ::System::IntPtr BA2E9D0092A4EBF2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX__CTOR_2_OFFSET))(this, F8A5C266889710CD, BA2E9D0092A4EBF2);
		}

		::Mono::Btls::MonoBtlsX509StoreCtx_BoringX509StoreCtxHandle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsX509StoreCtx_BoringX509StoreCtxHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_GET_HANDLE_OFFSET))(this);
		}

		static ::System::Void mono_btls_x509_store_ctx_free(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_FREE_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::IntPtr mono_btls_x509_store_ctx_up_ref(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_UP_REF_OFFSET))(E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsX509Error GetError()
		{
			return ((::Mono::Btls::MonoBtlsX509Error(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_GETERROR_OFFSET))(this);
		}

		::Mono::Btls::MonoBtlsX509StoreCtx* Copy()
		{
			return ((::Mono::Btls::MonoBtlsX509StoreCtx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_COPY_OFFSET))(this);
		}

		static ::System::IntPtr mono_btls_x509_store_ctx_get_untrusted(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_GET_UNTRUSTED_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::IntPtr mono_btls_x509_store_ctx_new()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_NEW_OFFSET))();
		}

		static ::Mono::Btls::MonoBtlsX509StoreCtx_BoringX509StoreCtxHandle* Create_internal(::System::IntPtr BA2E9D0092A4EBF2)
		{
			return ((::Mono::Btls::MonoBtlsX509StoreCtx_BoringX509StoreCtxHandle*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_CREATE_INTERNAL_OFFSET))(BA2E9D0092A4EBF2);
		}

		::System::Int32 Verify()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_VERIFY_OFFSET))(this);
		}

		::Mono::Btls::MonoBtlsX509Chain* GetChain()
		{
			return ((::Mono::Btls::MonoBtlsX509Chain*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_GETCHAIN_OFFSET))(this);
		}

		::System::Int32 get_VerifyResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_GET_VERIFYRESULT_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_x509_store_ctx_verify_cert(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_VERIFY_CERT_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Int32 mono_btls_x509_store_ctx_init(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr B2B37F1C15BB43F1, ::System::IntPtr EAE1E02E4A8E7ADC)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_INIT_OFFSET))(E60C781D5FF2FD9B, B2B37F1C15BB43F1, EAE1E02E4A8E7ADC);
		}

		static ::Mono::Btls::MonoBtlsX509Error mono_btls_x509_store_ctx_get_error(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr& F0C770C508A99B09)
		{
			return ((::Mono::Btls::MonoBtlsX509Error(*)(::System::IntPtr, ::System::IntPtr&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_GET_ERROR_OFFSET))(E60C781D5FF2FD9B, F0C770C508A99B09);
		}

		static ::System::IntPtr mono_btls_x509_store_ctx_get_chain(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_GET_CHAIN_OFFSET))(E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsX509Chain* GetUntrusted()
		{
			return ((::Mono::Btls::MonoBtlsX509Chain*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_GETUNTRUSTED_OFFSET))(this);
		}

		::System::Void SetVerifyParam(::Mono::Btls::MonoBtlsX509VerifyParam* BDB1B0C2BB1F3569)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509VerifyParam*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_SETVERIFYPARAM_OFFSET))(this, BDB1B0C2BB1F3569);
		}

		static ::System::IntPtr mono_btls_x509_store_ctx_from_ptr(::System::IntPtr B3A520062982CAA4)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_FROM_PTR_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Int32 mono_btls_x509_store_ctx_set_param(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr BDB1B0C2BB1F3569)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_MONO_BTLS_X509_STORE_CTX_SET_PARAM_OFFSET))(E60C781D5FF2FD9B, BDB1B0C2BB1F3569);
		}

		::System::Void Initialize(::Mono::Btls::MonoBtlsX509Store* B2B37F1C15BB43F1, ::Mono::Btls::MonoBtlsX509Chain* EAE1E02E4A8E7ADC)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509Store*, ::Mono::Btls::MonoBtlsX509Chain*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSX509STORECTX_INITIALIZE_OFFSET))(this, B2B37F1C15BB43F1, EAE1E02E4A8E7ADC);
		}
	};
}
