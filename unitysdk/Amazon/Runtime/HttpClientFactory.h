#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace System { class String; }

#define AMAZON_RUNTIME_HTTPCLIENTFACTORY_DISPOSEHTTPCLIENTSAFTERUSE_OFFSET UNITYSDK_OFFSET(0xD5A6FF0)
#define AMAZON_RUNTIME_HTTPCLIENTFACTORY_GETCONFIGUNIQUESTRING_OFFSET UNITYSDK_OFFSET(0xD5A7010)
#define AMAZON_RUNTIME_HTTPCLIENTFACTORY_USESDKHTTPCLIENTCACHING_OFFSET UNITYSDK_OFFSET(0xD5A7020)
#define AMAZON_RUNTIME_HTTPCLIENTFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A70C0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int HttpClientFactory_TypeDefinitionIndex = 41081;

	class HttpClientFactory : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPCLIENTFACTORY__CTOR_OFFSET))(this);
		}

		::System::Boolean DisposeHttpClientsAfterUse(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPCLIENTFACTORY_DISPOSEHTTPCLIENTSAFTERUSE_OFFSET))(this, B2996F6881157A80);
		}

		::System::String* GetConfigUniqueString(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPCLIENTFACTORY_GETCONFIGUNIQUESTRING_OFFSET))(this, B2996F6881157A80);
		}

		::System::Boolean UseSDKHttpClientCaching(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPCLIENTFACTORY_USESDKHTTPCLIENTCACHING_OFFSET))(this, B2996F6881157A80);
		}
	};
}
