#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Security/AuthenticationLevel.h"
#include "unitysdk/System/Net/DecompressionMethods.h"
#include "unitysdk/System/Security/Principal/TokenImpersonationLevel.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class String; }
namespace System::Net { class CookieContainer; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class HttpWebResponse; }
namespace System::Net { class ICredentials; }
namespace System::Net { class IWebProxy; }
namespace System::Net::Cache { class RequestCachePolicy; }
namespace System::Net::Http { class HttpMethod; }
namespace System::Net::Http { class HttpRequestMessage; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Net::Http::Headers { class HttpRequestHeaders; }
namespace System::Net::Security { class RemoteCertificateValidationCallback; }
namespace System::Net::Security { class SslClientAuthenticationOptions; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_CREATERESPONSEMESSAGE_OFFSET UNITYSDK_OFFSET(0x147BB140)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_CREATEWEBREQUEST_OFFSET UNITYSDK_OFFSET(0x147B9BC0)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x147BB0D0)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x147BB090)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_ENSUREMODIFIABILITY_OFFSET UNITYSDK_OFFSET(0x147B9440)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GETCONNECTIONKEEPALIVE_OFFSET UNITYSDK_OFFSET(0x147BAAC0)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GET_COOKIECONTAINER_OFFSET UNITYSDK_OFFSET(0x147BAD80)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GET_MAXREQUESTCONTENTBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x147B9980)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x147BB780)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GET_SSLOPTIONS_OFFSET UNITYSDK_OFFSET(0x147B9490)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GET_USEPROXY_OFFSET UNITYSDK_OFFSET(0x147B93B0)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_METHODHASBODY_OFFSET UNITYSDK_OFFSET(0x147B94C0)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SENDASYNC_OFFSET UNITYSDK_OFFSET(0x147B9860)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_ALLOWAUTOREDIRECT_OFFSET UNITYSDK_OFFSET(0x147B9A40)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_AUTOMATICDECOMPRESSION_OFFSET UNITYSDK_OFFSET(0x147B9810)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_MAXCONNECTIONSPERSERVER_OFFSET UNITYSDK_OFFSET(0x147B9990)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x147B93C0)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_SSLOPTIONS_OFFSET UNITYSDK_OFFSET(0x147BB7D0)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_USEPROXY_OFFSET UNITYSDK_OFFSET(0x147BB040)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SYSTEM_NET_HTTP_IMONOHTTPCLIENTHANDLER_SETWEBREQUESTTIMEOUT_OFFSET UNITYSDK_OFFSET(0x147BB0B0)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER__CREATEWEBREQUEST_B__96_0_OFFSET UNITYSDK_OFFSET(0x147B99C0)
#define SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x147B9A90)

namespace System::Net::Http
{
	inline static constexpr unsigned int MonoWebRequestHandler_TypeDefinitionIndex = 59768;

	class MonoWebRequestHandler : public ::System::Object
	{
	public:
		static ::System::Int64* StaticGet_groupCounter()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(MonoWebRequestHandler_TypeDefinitionIndex)->GetStaticField(0xA488, 1);
		}
		::System::Net::Security::RemoteCertificateValidationCallback* serverCertificateValidationCallback; // 0x10
		::System::Net::ICredentials* credentials; // 0x18
		::System::String* connectionGroupName; // 0x20
		::System::Net::Cache::RequestCachePolicy* cachePolicy; // 0x28
		::System::Net::Security::SslClientAuthenticationOptions* sslOptions; // 0x30
		::System::Net::IWebProxy* proxy; // 0x38
		::System::Net::CookieContainer* cookieContainer; // 0x40
		::System::Security::Principal::TokenImpersonationLevel impersonationLevel; // 0x48
		::System::Int32 maxAutomaticRedirections; // 0x4C
		::System::Net::Security::AuthenticationLevel authenticationLevel; // 0x50
		::System::Net::DecompressionMethods automaticDecompression; // 0x54
		::System::Nullable_1<::System::TimeSpan> timeout; // 0x58
		::System::Byte _padding0[0x8];
		::System::Boolean disposed; // 0x68
		::System::Boolean allowPipelining; // 0x69
		::System::Boolean unsafeAuthenticatedConnectionSharing; // 0x6A
		::System::Boolean sentRequest; // 0x6B
		::System::Int32 maxResponseHeadersLength; // 0x6C
		::System::TimeSpan continueTimeout; // 0x70
		::System::Int32 readWriteTimeout; // 0x78
		::System::Boolean useProxy; // 0x7C
		::System::Boolean preAuthenticate; // 0x7D
		::System::Boolean useCookies; // 0x7E
		::System::Boolean allowAutoRedirect; // 0x7F
		::System::Int64 maxRequestContentBufferSize; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_UseProxy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GET_USEPROXY_OFFSET))(this);
		}

		::System::Void set_Proxy(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_PROXY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::Security::SslClientAuthenticationOptions* get_SslOptions()
		{
			return ((::System::Net::Security::SslClientAuthenticationOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GET_SSLOPTIONS_OFFSET))(this);
		}

		static ::System::Boolean MethodHasBody(::System::Net::Http::HttpMethod* E9D95F37F8454EEA)
		{
			return ((::System::Boolean(*)(::System::Net::Http::HttpMethod*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_METHODHASBODY_OFFSET))(E9D95F37F8454EEA);
		}

		::System::Void set_AutomaticDecompression(::System::Net::DecompressionMethods E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::DecompressionMethods))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_AUTOMATICDECOMPRESSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EnsureModifiability()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_ENSUREMODIFIABILITY_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* SendAsync(::System::Net::Http::HttpRequestMessage* F57FC2D4DBE7DE61, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SENDASYNC_OFFSET))(this, F57FC2D4DBE7DE61, F1DBA2B15F6F3AC5);
		}

		::System::Int64 get_MaxRequestContentBufferSize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GET_MAXREQUESTCONTENTBUFFERSIZE_OFFSET))(this);
		}

		::System::Void set_MaxConnectionsPerServer(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_MAXCONNECTIONSPERSERVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* _CreateWebRequest_b__96_0(::System::String* E3528DD04464D710, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* ECF045EFB9A374D6, ::System::Security::Cryptography::X509Certificates::X509Certificate* E433CFF6C0947DB3, ::Il2CppArray<::System::String*>* FAC46FC1DF9B8F4B)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER__CREATEWEBREQUEST_B__96_0_OFFSET))(this, E3528DD04464D710, ECF045EFB9A374D6, E433CFF6C0947DB3, FAC46FC1DF9B8F4B);
		}

		::System::Void set_AllowAutoRedirect(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_ALLOWAUTOREDIRECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::HttpWebRequest* CreateWebRequest(::System::Net::Http::HttpRequestMessage* F57FC2D4DBE7DE61)
		{
			return ((::System::Net::HttpWebRequest*(*)(::PVOID, ::System::Net::Http::HttpRequestMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_CREATEWEBREQUEST_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Void set_UseProxy(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_USEPROXY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_DISPOSE_OFFSET))(this);
		}

		::System::Void System_Net_Http_IMonoHttpClientHandler_SetWebRequestTimeout(::System::TimeSpan BF5A6931772DE230)
		{
			return ((::System::Void(*)(::PVOID, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SYSTEM_NET_HTTP_IMONOHTTPCLIENTHANDLER_SETWEBREQUESTTIMEOUT_OFFSET))(this, BF5A6931772DE230);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Net::Http::HttpResponseMessage* CreateResponseMessage(::System::Net::HttpWebResponse* ECC34517558E7813, ::System::Net::Http::HttpRequestMessage* A5957280DB11EA96, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Net::Http::HttpResponseMessage*(*)(::PVOID, ::System::Net::HttpWebResponse*, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_CREATERESPONSEMESSAGE_OFFSET))(this, ECC34517558E7813, A5957280DB11EA96, F1DBA2B15F6F3AC5);
		}

		::System::Net::IWebProxy* get_Proxy()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GET_PROXY_OFFSET))(this);
		}

		::System::Boolean GetConnectionKeepAlive(::System::Net::Http::Headers::HttpRequestHeaders* F08A4B5855D50CFE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Http::Headers::HttpRequestHeaders*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GETCONNECTIONKEEPALIVE_OFFSET))(this, F08A4B5855D50CFE);
		}

		::System::Net::CookieContainer* get_CookieContainer()
		{
			return ((::System::Net::CookieContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_GET_COOKIECONTAINER_OFFSET))(this);
		}

		::System::Void set_SslOptions(::System::Net::Security::SslClientAuthenticationOptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Security::SslClientAuthenticationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MONOWEBREQUESTHANDLER_SET_SSLOPTIONS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
