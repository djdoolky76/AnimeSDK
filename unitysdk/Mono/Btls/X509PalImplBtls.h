#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/X509PalImpl.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509KeyStorageFlags.h"

namespace Microsoft::Win32::SafeHandles { class SafePasswordHandle; }
namespace Mono::Btls { class MonoBtlsProvider; }
namespace Mono::Security::Interface { class MonoTlsProvider; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2Impl; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateImpl; }

#define MONO_BTLS_X509PALIMPLBTLS_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x14A09040)
#define MONO_BTLS_X509PALIMPLBTLS_IMPORT_1_OFFSET UNITYSDK_OFFSET(0x14A08EE0)
#define MONO_BTLS_X509PALIMPLBTLS_IMPORT_2_OFFSET UNITYSDK_OFFSET(0x14A08F10)
#define MONO_BTLS_X509PALIMPLBTLS_IMPORT_OFFSET UNITYSDK_OFFSET(0x14A08EC0)
#define MONO_BTLS_X509PALIMPLBTLS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A08F80)

namespace Mono::Btls
{
	inline static constexpr unsigned int X509PalImplBtls_TypeDefinitionIndex = 49861;

	class X509PalImplBtls : public ::Mono::X509PalImpl
	{
	public:
		::Mono::Btls::MonoBtlsProvider* _Provider_k__BackingField; // 0x10

		::System::Void _ctor(::Mono::Security::Interface::MonoTlsProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::Interface::MonoTlsProvider*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509PALIMPLBTLS__CTOR_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* Import(::System::Security::Cryptography::X509Certificates::X509Certificate* B457E2435D26EBF7)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Impl*(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509PALIMPLBTLS_IMPORT_OFFSET))(this, B457E2435D26EBF7);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateImpl* Import_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateImpl*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509PALIMPLBTLS_IMPORT_1_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* Import_2(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* F954D1D97EE2940D, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags AD3C54F80176773A)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Impl*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Microsoft::Win32::SafeHandles::SafePasswordHandle*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags))((::PBYTE)hIl2Cpp + MONO_BTLS_X509PALIMPLBTLS_IMPORT_2_OFFSET))(this, AB86B43DFE29D347, F954D1D97EE2940D, AD3C54F80176773A);
		}

		::Mono::Btls::MonoBtlsProvider* get_Provider()
		{
			return ((::Mono::Btls::MonoBtlsProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509PALIMPLBTLS_GET_PROVIDER_OFFSET))(this);
		}
	};
}
