#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define SYSTEM_NET_FTPWEBREQUEST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B04440)
#define SYSTEM_NET_FTPWEBREQUEST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14B04480)
#define SYSTEM_NET_FTPWEBREQUEST___C__GET_CLIENTCERTIFICATES_B__114_0_OFFSET UNITYSDK_OFFSET(0x14B04490)

namespace System::Net
{
	inline static constexpr unsigned int FtpWebRequest___c_TypeDefinitionIndex = 50621;

	class FtpWebRequest___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FtpWebRequest___c_TypeDefinitionIndex)->GetStaticField(0x277B8, 2);
		}
		static ::System::Func_1<::System::Security::Cryptography::X509Certificates::X509CertificateCollection*>** StaticGet___9__114_0()
		{
			return (::System::Func_1<::System::Security::Cryptography::X509Certificates::X509CertificateCollection*>**)Il2CppClass::FromTypeDefinitionIndex(FtpWebRequest___c_TypeDefinitionIndex)->GetStaticField(0x277C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST___C__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* _get_ClientCertificates_b__114_0()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST___C__GET_CLIENTCERTIFICATES_B__114_0_OFFSET))(this);
		}
	};
}
