#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class HttpClientCache; }
namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { template <typename T> class IHttpRequest_1; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Net::Http { class HttpClient; }
namespace System::Net::Http { class HttpContent; }
namespace System::Threading { class ReaderWriterLockSlim; }

#define AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_CREATEHTTPCLIENTCACHE_OFFSET UNITYSDK_OFFSET(0xD5EF540)
#define AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_CREATEHTTPCLIENT_OFFSET UNITYSDK_OFFSET(0xD5EEA20)
#define AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_CREATEHTTPREQUEST_OFFSET UNITYSDK_OFFSET(0xD5EF750)
#define AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_CREATEMANAGEDHTTPCLIENT_OFFSET UNITYSDK_OFFSET(0xD5EEB60)
#define AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD5F0C00)
#define AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5F0BC0)
#define AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5EF6A0)
#define AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F0BF0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int HttpRequestMessageFactory_TypeDefinitionIndex = 41265;

	class HttpRequestMessageFactory : public ::System::Object
	{
	public:
		static ::System::Threading::ReaderWriterLockSlim** StaticGet__httpClientCacheRWLock()
		{
			return (::System::Threading::ReaderWriterLockSlim**)Il2CppClass::FromTypeDefinitionIndex(HttpRequestMessageFactory_TypeDefinitionIndex)->GetStaticField(0x2900, 2);
		}
		static ::System::Collections::Generic::IDictionary_2<::System::String*, ::Amazon::Runtime::HttpClientCache*>** StaticGet__httpClientCaches()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::String*, ::Amazon::Runtime::HttpClientCache*>**)Il2CppClass::FromTypeDefinitionIndex(HttpRequestMessageFactory_TypeDefinitionIndex)->GetStaticField(0x2908, 2);
		}
		::Amazon::Runtime::IClientConfig* _clientConfig; // 0x10
		::Amazon::Runtime::HttpClientCache* _httpClientCache; // 0x18
		::System::Boolean _useGlobalHttpClientCache; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY__CTOR_OFFSET))(this, B2996F6881157A80);
		}

		static ::System::Net::Http::HttpClient* CreateHttpClient(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::Net::Http::HttpClient*(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_CREATEHTTPCLIENT_OFFSET))(B2996F6881157A80);
		}

		static ::Amazon::Runtime::HttpClientCache* CreateHttpClientCache(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::Amazon::Runtime::HttpClientCache*(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_CREATEHTTPCLIENTCACHE_OFFSET))(B2996F6881157A80);
		}

		::Amazon::Runtime::IHttpRequest_1<::System::Net::Http::HttpContent*>* CreateHttpRequest(::System::Uri* A15A42310916897D)
		{
			return ((::Amazon::Runtime::IHttpRequest_1<::System::Net::Http::HttpContent*>*(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_CREATEHTTPREQUEST_OFFSET))(this, A15A42310916897D);
		}

		static ::System::Net::Http::HttpClient* CreateManagedHttpClient(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::Net::Http::HttpClient*(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_CREATEMANAGEDHTTPCLIENT_OFFSET))(B2996F6881157A80);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPREQUESTMESSAGEFACTORY_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
