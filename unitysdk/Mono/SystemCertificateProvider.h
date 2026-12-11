#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/CertificateImportFlags.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509KeyStorageFlags.h"
#include "unitysdk/System/Object.h"

namespace Microsoft::Win32::SafeHandles { class SafePasswordHandle; }
namespace Mono { class X509PalImpl; }
namespace Mono::Security::Interface { class MonoTlsProvider; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2Impl; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateImpl; }

#define MONO_SYSTEMCERTIFICATEPROVIDER_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x14609B30)
#define MONO_SYSTEMCERTIFICATEPROVIDER_GETX509PAL_OFFSET UNITYSDK_OFFSET(0x14609C90)
#define MONO_SYSTEMCERTIFICATEPROVIDER_GET_X509PAL_OFFSET UNITYSDK_OFFSET(0x14609AE0)
#define MONO_SYSTEMCERTIFICATEPROVIDER_IMPORT_1_OFFSET UNITYSDK_OFFSET(0x14609F20)
#define MONO_SYSTEMCERTIFICATEPROVIDER_IMPORT_2_OFFSET UNITYSDK_OFFSET(0x1460A110)
#define MONO_SYSTEMCERTIFICATEPROVIDER_IMPORT_OFFSET UNITYSDK_OFFSET(0x14609DF0)
#define MONO_SYSTEMCERTIFICATEPROVIDER_MONO_ISYSTEMCERTIFICATEPROVIDER_IMPORT_1_OFFSET UNITYSDK_OFFSET(0x1460A100)
#define MONO_SYSTEMCERTIFICATEPROVIDER_MONO_ISYSTEMCERTIFICATEPROVIDER_IMPORT_OFFSET UNITYSDK_OFFSET(0x14609F10)
#define MONO_SYSTEMCERTIFICATEPROVIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14609EF0)
#define MONO_SYSTEMCERTIFICATEPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14609C80)

namespace Mono
{
	inline static constexpr unsigned int SystemCertificateProvider_TypeDefinitionIndex = 49586;

	class SystemCertificateProvider : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_syncRoot()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SystemCertificateProvider_TypeDefinitionIndex)->GetStaticField(0x26B80, 2);
		}
		static ::Mono::Security::Interface::MonoTlsProvider** StaticGet_provider()
		{
			return (::Mono::Security::Interface::MonoTlsProvider**)Il2CppClass::FromTypeDefinitionIndex(SystemCertificateProvider_TypeDefinitionIndex)->GetStaticField(0x26B88, 2);
		}
		static ::Mono::X509PalImpl** StaticGet_x509pal()
		{
			return (::Mono::X509PalImpl**)Il2CppClass::FromTypeDefinitionIndex(SystemCertificateProvider_TypeDefinitionIndex)->GetStaticField(0x26B90, 2);
		}
		static ::System::Int32* StaticGet_initialized()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SystemCertificateProvider_TypeDefinitionIndex)->GetStaticField(0xA644, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SYSTEMCERTIFICATEPROVIDER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_SYSTEMCERTIFICATEPROVIDER__CCTOR_OFFSET))();
		}

		::Mono::X509PalImpl* get_X509Pal()
		{
			return ((::Mono::X509PalImpl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SYSTEMCERTIFICATEPROVIDER_GET_X509PAL_OFFSET))(this);
		}

		static ::Mono::X509PalImpl* GetX509Pal()
		{
			return ((::Mono::X509PalImpl*(*)())((::PBYTE)hIl2Cpp + MONO_SYSTEMCERTIFICATEPROVIDER_GETX509PAL_OFFSET))();
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateImpl* Import(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Mono::CertificateImportFlags B8A9F58B5D945BFC)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateImpl*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Mono::CertificateImportFlags))((::PBYTE)hIl2Cpp + MONO_SYSTEMCERTIFICATEPROVIDER_IMPORT_OFFSET))(this, AB86B43DFE29D347, B8A9F58B5D945BFC);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateImpl* Mono_ISystemCertificateProvider_Import(::System::Security::Cryptography::X509Certificates::X509Certificate* B457E2435D26EBF7, ::Mono::CertificateImportFlags B8A9F58B5D945BFC)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateImpl*(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Mono::CertificateImportFlags))((::PBYTE)hIl2Cpp + MONO_SYSTEMCERTIFICATEPROVIDER_MONO_ISYSTEMCERTIFICATEPROVIDER_IMPORT_OFFSET))(this, B457E2435D26EBF7, B8A9F58B5D945BFC);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* Import_1(::System::Security::Cryptography::X509Certificates::X509Certificate* B457E2435D26EBF7, ::Mono::CertificateImportFlags B8A9F58B5D945BFC)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Impl*(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Mono::CertificateImportFlags))((::PBYTE)hIl2Cpp + MONO_SYSTEMCERTIFICATEPROVIDER_IMPORT_1_OFFSET))(this, B457E2435D26EBF7, B8A9F58B5D945BFC);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateImpl* Mono_ISystemCertificateProvider_Import_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* F954D1D97EE2940D, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags AD3C54F80176773A, ::Mono::CertificateImportFlags B8A9F58B5D945BFC)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateImpl*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Microsoft::Win32::SafeHandles::SafePasswordHandle*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags, ::Mono::CertificateImportFlags))((::PBYTE)hIl2Cpp + MONO_SYSTEMCERTIFICATEPROVIDER_MONO_ISYSTEMCERTIFICATEPROVIDER_IMPORT_1_OFFSET))(this, AB86B43DFE29D347, F954D1D97EE2940D, AD3C54F80176773A, B8A9F58B5D945BFC);
		}

		static ::System::Void EnsureInitialized()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_SYSTEMCERTIFICATEPROVIDER_ENSUREINITIALIZED_OFFSET))();
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* Import_2(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* F954D1D97EE2940D, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags AD3C54F80176773A, ::Mono::CertificateImportFlags B8A9F58B5D945BFC)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Impl*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Microsoft::Win32::SafeHandles::SafePasswordHandle*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags, ::Mono::CertificateImportFlags))((::PBYTE)hIl2Cpp + MONO_SYSTEMCERTIFICATEPROVIDER_IMPORT_2_OFFSET))(this, AB86B43DFE29D347, F954D1D97EE2940D, AD3C54F80176773A, B8A9F58B5D945BFC);
		}
	};
}
