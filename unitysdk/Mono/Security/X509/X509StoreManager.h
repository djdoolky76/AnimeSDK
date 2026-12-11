#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security::X509 { class X509CertificateCollection; }
namespace Mono::Security::X509 { class X509Stores; }
namespace System { class String; }

#define MONO_SECURITY_X509_X509STOREMANAGER_GET_CURRENTUSERPATH_OFFSET UNITYSDK_OFFSET(0x14132170)
#define MONO_SECURITY_X509_X509STOREMANAGER_GET_CURRENTUSER_OFFSET UNITYSDK_OFFSET(0x141322C0)
#define MONO_SECURITY_X509_X509STOREMANAGER_GET_LOCALMACHINEPATH_OFFSET UNITYSDK_OFFSET(0x141320F0)
#define MONO_SECURITY_X509_X509STOREMANAGER_GET_LOCALMACHINE_OFFSET UNITYSDK_OFFSET(0x14132030)
#define MONO_SECURITY_X509_X509STOREMANAGER_GET_NEWCURRENTUSERPATH_OFFSET UNITYSDK_OFFSET(0x141321E0)
#define MONO_SECURITY_X509_X509STOREMANAGER_GET_NEWLOCALMACHINEPATH_OFFSET UNITYSDK_OFFSET(0x14132250)
#define MONO_SECURITY_X509_X509STOREMANAGER_GET_TRUSTEDROOTCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x14110050)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int X509StoreManager_TypeDefinitionIndex = 58957;

	class X509StoreManager : public ::System::Object
	{
	public:
		static ::Mono::Security::X509::X509Stores** StaticGet__userStore()
		{
			return (::Mono::Security::X509::X509Stores**)Il2CppClass::FromTypeDefinitionIndex(X509StoreManager_TypeDefinitionIndex)->GetStaticField(0x24A78, 2);
		}
		static ::System::String** StaticGet__localMachinePath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(X509StoreManager_TypeDefinitionIndex)->GetStaticField(0x24A80, 2);
		}
		static ::System::String** StaticGet__userPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(X509StoreManager_TypeDefinitionIndex)->GetStaticField(0x24A88, 2);
		}
		static ::System::String** StaticGet__newUserPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(X509StoreManager_TypeDefinitionIndex)->GetStaticField(0x24A90, 2);
		}
		static ::System::String** StaticGet__newLocalMachinePath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(X509StoreManager_TypeDefinitionIndex)->GetStaticField(0x24A98, 2);
		}
		static ::Mono::Security::X509::X509Stores** StaticGet__machineStore()
		{
			return (::Mono::Security::X509::X509Stores**)Il2CppClass::FromTypeDefinitionIndex(X509StoreManager_TypeDefinitionIndex)->GetStaticField(0x24AA0, 2);
		}

		static ::Mono::Security::X509::X509Stores* get_LocalMachine()
		{
			return ((::Mono::Security::X509::X509Stores*(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STOREMANAGER_GET_LOCALMACHINE_OFFSET))();
		}

		static ::System::String* get_CurrentUserPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STOREMANAGER_GET_CURRENTUSERPATH_OFFSET))();
		}

		static ::System::String* get_NewCurrentUserPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STOREMANAGER_GET_NEWCURRENTUSERPATH_OFFSET))();
		}

		static ::System::String* get_NewLocalMachinePath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STOREMANAGER_GET_NEWLOCALMACHINEPATH_OFFSET))();
		}

		static ::Mono::Security::X509::X509Stores* get_CurrentUser()
		{
			return ((::Mono::Security::X509::X509Stores*(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STOREMANAGER_GET_CURRENTUSER_OFFSET))();
		}

		static ::System::String* get_LocalMachinePath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STOREMANAGER_GET_LOCALMACHINEPATH_OFFSET))();
		}

		static ::Mono::Security::X509::X509CertificateCollection* get_TrustedRootCertificates()
		{
			return ((::Mono::Security::X509::X509CertificateCollection*(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STOREMANAGER_GET_TRUSTEDROOTCERTIFICATES_OFFSET))();
		}
	};
}
