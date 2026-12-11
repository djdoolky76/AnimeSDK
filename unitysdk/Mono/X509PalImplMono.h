#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/X509PalImpl.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509KeyStorageFlags.h"

namespace Microsoft::Win32::SafeHandles { class SafePasswordHandle; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2Impl; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateImpl; }

#define MONO_X509PALIMPLMONO_IMPORT_1_OFFSET UNITYSDK_OFFSET(0x149F3150)
#define MONO_X509PALIMPLMONO_IMPORT_2_OFFSET UNITYSDK_OFFSET(0x149F31F0)
#define MONO_X509PALIMPLMONO_IMPORT_OFFSET UNITYSDK_OFFSET(0x149F3140)
#define MONO_X509PALIMPLMONO__CTOR_OFFSET UNITYSDK_OFFSET(0x149F31B0)

namespace Mono
{
	inline static constexpr unsigned int X509PalImplMono_TypeDefinitionIndex = 49841;

	class X509PalImplMono : public ::Mono::X509PalImpl
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_X509PALIMPLMONO__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateImpl* Import(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateImpl*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_X509PALIMPLMONO_IMPORT_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* Import_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* F954D1D97EE2940D, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags AD3C54F80176773A)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Impl*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Microsoft::Win32::SafeHandles::SafePasswordHandle*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags))((::PBYTE)hIl2Cpp + MONO_X509PALIMPLMONO_IMPORT_1_OFFSET))(this, AB86B43DFE29D347, F954D1D97EE2940D, AD3C54F80176773A);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* Import_2(::System::Security::Cryptography::X509Certificates::X509Certificate* B457E2435D26EBF7)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Impl*(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_X509PALIMPLMONO_IMPORT_2_OFFSET))(this, B457E2435D26EBF7);
		}
	};
}
