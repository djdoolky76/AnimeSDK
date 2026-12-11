#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/OpenFlags.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/StoreLocation.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/StoreName.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security::X509 { class X509Store; }
namespace Mono::Security::X509 { class X509Stores; }
namespace System { class String; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2Collection; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_CLOSE_OFFSET UNITYSDK_OFFSET(0x14A3AB00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A3AB70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_GET_CERTIFICATES_OFFSET UNITYSDK_OFFSET(0x14A3ABE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0x14A3AA00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_GET_STORE_OFFSET UNITYSDK_OFFSET(0x14A3B610)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_OPEN_OFFSET UNITYSDK_OFFSET(0x14A3ACA0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A3AA10)

namespace System::Security::Cryptography::X509Certificates
{
	inline static constexpr unsigned int X509Store_TypeDefinitionIndex = 50048;

	class X509Store : public ::System::Object
	{
	public:
		::Mono::Security::X509::X509Store* store; // 0x10
		::System::String* _name; // 0x18
		::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* list; // 0x20
		::System::Security::Cryptography::X509Certificates::OpenFlags _flags; // 0x28
		::System::Security::Cryptography::X509Certificates::StoreLocation _location; // 0x2C

		::System::Void _ctor(::System::Security::Cryptography::X509Certificates::StoreName E01E628755333133, ::System::Security::Cryptography::X509Certificates::StoreLocation FFB7CC878408D590)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::StoreName, ::System::Security::Cryptography::X509Certificates::StoreLocation))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE__CTOR_OFFSET))(this, E01E628755333133, FFB7CC878408D590);
		}

		::Mono::Security::X509::X509Stores* get_Factory()
		{
			return ((::Mono::Security::X509::X509Stores*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_GET_FACTORY_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_CLOSE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_DISPOSE_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* get_Certificates()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Collection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_GET_CERTIFICATES_OFFSET))(this);
		}

		::System::Void Open(::System::Security::Cryptography::X509Certificates::OpenFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::OpenFlags))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_OPEN_OFFSET))(this, A7D557BFE69CBB13);
		}

		::Mono::Security::X509::X509Store* get_Store()
		{
			return ((::Mono::Security::X509::X509Store*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509STORE_GET_STORE_OFFSET))(this);
		}
	};
}
