#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsObject.h"

namespace Mono::Btls { class MonoBtlsKey_BoringKeyHandle; }
namespace System::Security::Cryptography { class RSA; }

#define MONO_BTLS_MONOBTLSKEY_COPY_OFFSET UNITYSDK_OFFSET(0x149F35E0)
#define MONO_BTLS_MONOBTLSKEY_CREATEFROMRSAPRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x149F38E0)
#define MONO_BTLS_MONOBTLSKEY_GETBYTES_OFFSET UNITYSDK_OFFSET(0x149F3280)
#define MONO_BTLS_MONOBTLSKEY_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x149F34D0)
#define MONO_BTLS_MONOBTLSKEY_MONO_BTLS_KEY_ASSIGN_RSA_PRIVATE_KEY_OFFSET UNITYSDK_OFFSET(0x149F3850)
#define MONO_BTLS_MONOBTLSKEY_MONO_BTLS_KEY_FREE_OFFSET UNITYSDK_OFFSET(0x149F3200)
#define MONO_BTLS_MONOBTLSKEY_MONO_BTLS_KEY_GET_BYTES_OFFSET UNITYSDK_OFFSET(0x149F3540)
#define MONO_BTLS_MONOBTLSKEY_MONO_BTLS_KEY_NEW_OFFSET UNITYSDK_OFFSET(0x149F37E0)
#define MONO_BTLS_MONOBTLSKEY_MONO_BTLS_KEY_UP_REF_OFFSET UNITYSDK_OFFSET(0x149F3740)
#define MONO_BTLS_MONOBTLSKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x149F35D0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsKey_TypeDefinitionIndex = 49844;

	class MonoBtlsKey : public ::Mono::Btls::MonoBtlsObject
	{
	public:
		::System::Void _ctor(::Mono::Btls::MonoBtlsKey_BoringKeyHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsKey_BoringKeyHandle*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		static ::System::Void mono_btls_key_free(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY_MONO_BTLS_KEY_FREE_OFFSET))(E60C781D5FF2FD9B);
		}

		::Il2CppArray<::System::Byte>* GetBytes(::System::Boolean ADAFCAF859104359)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY_GETBYTES_OFFSET))(this, ADAFCAF859104359);
		}

		::Mono::Btls::MonoBtlsKey* Copy()
		{
			return ((::Mono::Btls::MonoBtlsKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY_COPY_OFFSET))(this);
		}

		static ::System::Int32 mono_btls_key_get_bytes(::System::IntPtr E60C781D5FF2FD9B, ::System::IntPtr& AB86B43DFE29D347, ::System::Int32& F0C4195D45FF4AC5, ::System::Int32 ADAFCAF859104359)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::IntPtr&, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY_MONO_BTLS_KEY_GET_BYTES_OFFSET))(E60C781D5FF2FD9B, AB86B43DFE29D347, F0C4195D45FF4AC5, ADAFCAF859104359);
		}

		static ::System::IntPtr mono_btls_key_new()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY_MONO_BTLS_KEY_NEW_OFFSET))();
		}

		static ::System::Int32 mono_btls_key_assign_rsa_private_key(::System::IntPtr E60C781D5FF2FD9B, ::Il2CppArray<::System::Byte>* E2890B169A0ADB71, ::System::Int32 F2A62CF9EB9573A8)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY_MONO_BTLS_KEY_ASSIGN_RSA_PRIVATE_KEY_OFFSET))(E60C781D5FF2FD9B, E2890B169A0ADB71, F2A62CF9EB9573A8);
		}

		::Mono::Btls::MonoBtlsKey_BoringKeyHandle* get_Handle()
		{
			return ((::Mono::Btls::MonoBtlsKey_BoringKeyHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY_GET_HANDLE_OFFSET))(this);
		}

		static ::Mono::Btls::MonoBtlsKey* CreateFromRSAPrivateKey(::System::Security::Cryptography::RSA* A47C532D53450AC2)
		{
			return ((::Mono::Btls::MonoBtlsKey*(*)(::System::Security::Cryptography::RSA*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY_CREATEFROMRSAPRIVATEKEY_OFFSET))(A47C532D53450AC2);
		}

		static ::System::IntPtr mono_btls_key_up_ref(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSKEY_MONO_BTLS_KEY_UP_REF_OFFSET))(E60C781D5FF2FD9B);
		}
	};
}
