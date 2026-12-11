#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"

namespace Microsoft::Win32::SafeHandles { class SafePasswordHandle; }
namespace Mono::Btls { class MonoBtlsKey; }
namespace Mono::Btls { class MonoBtlsPkcs12_BoringPkcs12Handle; }
namespace Mono::Btls { class MonoBtlsX509; }

#define MONO_BTLS_MONOBTLSPKCS12_GETCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14645AC0)
#define MONO_BTLS_MONOBTLSPKCS12_GETPRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x14646070)
#define MONO_BTLS_MONOBTLSPKCS12_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14645C50)
#define MONO_BTLS_MONOBTLSPKCS12_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x14645D30)
#define MONO_BTLS_MONOBTLSPKCS12_GET_HASPRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x14645F90)
#define MONO_BTLS_MONOBTLSPKCS12_IMPORT_OFFSET UNITYSDK_OFFSET(0x14645EA0)
#define MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_FREE_OFFSET UNITYSDK_OFFSET(0x146458F0)
#define MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_GET_CERT_OFFSET UNITYSDK_OFFSET(0x14645DA0)
#define MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14645870)
#define MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_GET_PRIVATE_KEY_OFFSET UNITYSDK_OFFSET(0x146457F0)
#define MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_HAS_PRIVATE_KEY_OFFSET UNITYSDK_OFFSET(0x14645E20)
#define MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_IMPORT_OFFSET UNITYSDK_OFFSET(0x14645710)
#define MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_NEW_OFFSET UNITYSDK_OFFSET(0x14645A30)
#define MONO_BTLS_MONOBTLSPKCS12__CTOR_OFFSET UNITYSDK_OFFSET(0x14645970)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsPkcs12_TypeDefinitionIndex = 49710;

	class MonoBtlsPkcs12 : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::Mono::Btls::MonoBtlsKey* privateKey; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12__CTOR_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_pkcs12_import(::System::IntPtr EAE1E02E4A8E7ADC, ::PVOID AB86B43DFE29D347, ::System::Int32 E79DE4D13BA0C0E0, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* F954D1D97EE2940D)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::PVOID, ::System::Int32, ::Microsoft::Win32::SafeHandles::SafePasswordHandle*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_IMPORT_OFFSET))(EAE1E02E4A8E7ADC, AB86B43DFE29D347, E79DE4D13BA0C0E0, F954D1D97EE2940D);
		}

		static ::System::IntPtr mono_btls_pkcs12_get_private_key(::System::IntPtr EDF3AF3449536115)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_GET_PRIVATE_KEY_OFFSET))(EDF3AF3449536115);
		}

		static ::System::Int32 mono_btls_pkcs12_get_count(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_GET_COUNT_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Void mono_btls_pkcs12_free(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_FREE_OFFSET))(E60C781D5FF2FD9B);
		}

		::Mono::Btls::MonoBtlsX509* GetCertificate(::System::Int32 A49D34EC4D431153)
		{
			return ((::Mono::Btls::MonoBtlsX509*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_GETCERTIFICATE_OFFSET))(this, A49D34EC4D431153);
		}

		static ::System::Int32 mono_btls_pkcs12_has_private_key(::System::IntPtr EDF3AF3449536115)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_HAS_PRIVATE_KEY_OFFSET))(EDF3AF3449536115);
		}

		static ::System::IntPtr mono_btls_pkcs12_new()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_NEW_OFFSET))();
		}

		::Mono::Btls::MonoBtlsPkcs12_BoringPkcs12Handle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsPkcs12_BoringPkcs12Handle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_GET_HANDLE_OFFSET))(this);
		}

		::System::Void Import(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* F954D1D97EE2940D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Microsoft::Win32::SafeHandles::SafePasswordHandle*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_IMPORT_OFFSET))(this, BB05D173188559F3, F954D1D97EE2940D);
		}

		::System::Boolean get_HasPrivateKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_GET_HASPRIVATEKEY_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_GET_COUNT_OFFSET))(this);
		}

		::Mono::Btls::MonoBtlsKey* GetPrivateKey()
		{
			return ((::Mono::Btls::MonoBtlsKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_GETPRIVATEKEY_OFFSET))(this);
		}

		static ::System::IntPtr mono_btls_pkcs12_get_cert(::System::IntPtr F4B6F80C5BA7AE4C, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::IntPtr(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPKCS12_MONO_BTLS_PKCS12_GET_CERT_OFFSET))(F4B6F80C5BA7AE4C, A49D34EC4D431153);
		}
	};
}
