#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Http/ClientCertificateOption.h"
#include "unitysdk/System/Net/Http/HttpMessageHandler.h"
#include "unitysdk/System/Net/DecompressionMethods.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Net { class IWebProxy; }
namespace System::Net::Http { class HttpRequestMessage; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Net::Http { class IMonoHttpClientHandler; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_CREATEDEFAULTHANDLER_OFFSET UNITYSDK_OFFSET(0x147D5E50)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x147D5F10)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_CLIENTCERTIFICATEOPTIONS_OFFSET UNITYSDK_OFFSET(0x147D63D0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_CLIENTCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x147D5FB0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x147D6470)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SENDASYNC_OFFSET UNITYSDK_OFFSET(0x147D63E0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SETWEBREQUESTTIMEOUT_OFFSET UNITYSDK_OFFSET(0x147C57D0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_ALLOWAUTOREDIRECT_OFFSET UNITYSDK_OFFSET(0x147D6220)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_AUTOMATICDECOMPRESSION_OFFSET UNITYSDK_OFFSET(0x147D62B0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_CLIENTCERTIFICATEOPTIONS_OFFSET UNITYSDK_OFFSET(0x147D5B00)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_MAXCONNECTIONSPERSERVER_OFFSET UNITYSDK_OFFSET(0x147D5E80)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x147D6340)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_USEPROXY_OFFSET UNITYSDK_OFFSET(0x147D6190)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_THROWFORMODIFIEDMANAGEDSSLOPTIONSIFSTARTED_OFFSET UNITYSDK_OFFSET(0x147D5A60)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x147C42B0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x147D5AF0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER__SET_CLIENTCERTIFICATEOPTIONS_B__23_0_OFFSET UNITYSDK_OFFSET(0x147D5F90)

namespace System::Net::Http
{
	inline static constexpr unsigned int HttpClientHandler_TypeDefinitionIndex = 59837;

	class HttpClientHandler : public ::System::Net::Http::HttpMessageHandler
	{
	public:
		::System::Net::Http::IMonoHttpClientHandler* _delegatingHandler; // 0x10
		::System::Net::Http::ClientCertificateOption _clientCertificateOptions; // 0x18

		::System::Void _ctor(::System::Net::Http::IMonoHttpClientHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::IMonoHttpClientHandler*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER__CTOR_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER__CTOR_1_OFFSET))(this);
		}

		::System::Void ThrowForModifiedManagedSslOptionsIfStarted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_THROWFORMODIFIEDMANAGEDSSLOPTIONSIFSTARTED_OFFSET))(this);
		}

		::System::Void set_ClientCertificateOptions(::System::Net::Http::ClientCertificateOption E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::ClientCertificateOption))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_CLIENTCERTIFICATEOPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Net::Http::IMonoHttpClientHandler* CreateDefaultHandler()
		{
			return ((::System::Net::Http::IMonoHttpClientHandler*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_CREATEDEFAULTHANDLER_OFFSET))();
		}

		::System::Void set_MaxConnectionsPerServer(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_MAXCONNECTIONSPERSERVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetWebRequestTimeout(::System::TimeSpan BF5A6931772DE230)
		{
			return ((::System::Void(*)(::PVOID, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SETWEBREQUESTTIMEOUT_OFFSET))(this, BF5A6931772DE230);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* _set_ClientCertificateOptions_b__23_0(::System::Object* E2BC5F5CB3DD818F, ::System::String* AA95CA9D3757DEB1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* E67A15BCA5BE12B0, ::System::Security::Cryptography::X509Certificates::X509Certificate* B0DCB52FCB2C24AE, ::Il2CppArray<::System::String*>* AA243B9123E6E678)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID, ::System::Object*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER__SET_CLIENTCERTIFICATEOPTIONS_B__23_0_OFFSET))(this, E2BC5F5CB3DD818F, AA95CA9D3757DEB1, E67A15BCA5BE12B0, B0DCB52FCB2C24AE, AA243B9123E6E678);
		}

		::System::Void set_UseProxy(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_USEPROXY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AllowAutoRedirect(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_ALLOWAUTOREDIRECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AutomaticDecompression(::System::Net::DecompressionMethods E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::DecompressionMethods))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_AUTOMATICDECOMPRESSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* get_ClientCertificates()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_CLIENTCERTIFICATES_OFFSET))(this);
		}

		::System::Void set_Proxy(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SET_PROXY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::Http::ClientCertificateOption get_ClientCertificateOptions()
		{
			return ((::System::Net::Http::ClientCertificateOption(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_CLIENTCERTIFICATEOPTIONS_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* SendAsync(::System::Net::Http::HttpRequestMessage* F57FC2D4DBE7DE61, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_SENDASYNC_OFFSET))(this, F57FC2D4DBE7DE61, F1DBA2B15F6F3AC5);
		}

		::System::Net::IWebProxy* get_Proxy()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_GET_PROXY_OFFSET))(this);
		}
	};
}
