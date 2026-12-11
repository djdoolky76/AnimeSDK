#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net::Security { class LocalCertificateSelectionCallback; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x147D64F0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x147D6510)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER___C__SET_CLIENTCERTIFICATEOPTIONS_B__23_1_OFFSET UNITYSDK_OFFSET(0x147D6520)

namespace System::Net::Http
{
	inline static constexpr unsigned int HttpClientHandler___c_TypeDefinitionIndex = 59836;

	class HttpClientHandler___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HttpClientHandler___c_TypeDefinitionIndex)->GetStaticField(0x25E88, 2);
		}
		static ::System::Net::Security::LocalCertificateSelectionCallback** StaticGet___9__23_1()
		{
			return (::System::Net::Security::LocalCertificateSelectionCallback**)Il2CppClass::FromTypeDefinitionIndex(HttpClientHandler___c_TypeDefinitionIndex)->GetStaticField(0x25E90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER___C__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* _set_ClientCertificateOptions_b__23_1(::System::Object* E2BC5F5CB3DD818F, ::System::String* AA95CA9D3757DEB1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* E67A15BCA5BE12B0, ::System::Security::Cryptography::X509Certificates::X509Certificate* B0DCB52FCB2C24AE, ::Il2CppArray<::System::String*>* AA243B9123E6E678)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID, ::System::Object*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER___C__SET_CLIENTCERTIFICATEOPTIONS_B__23_1_OFFSET))(this, E2BC5F5CB3DD818F, AA95CA9D3757DEB1, E67A15BCA5BE12B0, B0DCB52FCB2C24AE, AA243B9123E6E678);
		}
	};
}
