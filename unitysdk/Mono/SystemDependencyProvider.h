#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono { class ISystemCertificateProvider; }
namespace Mono { class SystemCertificateProvider; }
namespace Mono { class X509PalImpl; }

#define MONO_SYSTEMDEPENDENCYPROVIDER_GET_CERTIFICATEPROVIDER_OFFSET UNITYSDK_OFFSET(0x14A7FCB0)
#define MONO_SYSTEMDEPENDENCYPROVIDER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14A7FBF0)
#define MONO_SYSTEMDEPENDENCYPROVIDER_GET_X509PAL_OFFSET UNITYSDK_OFFSET(0x14A7FC40)
#define MONO_SYSTEMDEPENDENCYPROVIDER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14A7F9F0)
#define MONO_SYSTEMDEPENDENCYPROVIDER_MONO_ISYSTEMDEPENDENCYPROVIDER_GET_CERTIFICATEPROVIDER_OFFSET UNITYSDK_OFFSET(0x14A7FCA0)
#define MONO_SYSTEMDEPENDENCYPROVIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A7F9D0)
#define MONO_SYSTEMDEPENDENCYPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7FB90)

namespace Mono
{
	inline static constexpr unsigned int SystemDependencyProvider_TypeDefinitionIndex = 50259;

	class SystemDependencyProvider : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_syncRoot()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SystemDependencyProvider_TypeDefinitionIndex)->GetStaticField(0x27388, 2);
		}
		static ::Mono::SystemDependencyProvider** StaticGet_instance()
		{
			return (::Mono::SystemDependencyProvider**)Il2CppClass::FromTypeDefinitionIndex(SystemDependencyProvider_TypeDefinitionIndex)->GetStaticField(0x27390, 2);
		}
		::Mono::SystemCertificateProvider* _CertificateProvider_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_SYSTEMDEPENDENCYPROVIDER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SYSTEMDEPENDENCYPROVIDER__CTOR_OFFSET))(this);
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_SYSTEMDEPENDENCYPROVIDER_INITIALIZE_OFFSET))();
		}

		static ::Mono::SystemDependencyProvider* get_Instance()
		{
			return ((::Mono::SystemDependencyProvider*(*)())((::PBYTE)hIl2Cpp + MONO_SYSTEMDEPENDENCYPROVIDER_GET_INSTANCE_OFFSET))();
		}

		::Mono::X509PalImpl* get_X509Pal()
		{
			return ((::Mono::X509PalImpl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SYSTEMDEPENDENCYPROVIDER_GET_X509PAL_OFFSET))(this);
		}

		::Mono::ISystemCertificateProvider* Mono_ISystemDependencyProvider_get_CertificateProvider()
		{
			return ((::Mono::ISystemCertificateProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SYSTEMDEPENDENCYPROVIDER_MONO_ISYSTEMDEPENDENCYPROVIDER_GET_CERTIFICATEPROVIDER_OFFSET))(this);
		}

		::Mono::SystemCertificateProvider* get_CertificateProvider()
		{
			return ((::Mono::SystemCertificateProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SYSTEMDEPENDENCYPROVIDER_GET_CERTIFICATEPROVIDER_OFFSET))(this);
		}
	};
}
