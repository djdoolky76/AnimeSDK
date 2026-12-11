#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net::Http { class HttpClient; }

#define AMAZON_RUNTIME_HTTPCLIENTCACHE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD5F0C50)
#define AMAZON_RUNTIME_HTTPCLIENTCACHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5FFD20)
#define AMAZON_RUNTIME_HTTPCLIENTCACHE_GETNEXTCLIENT_OFFSET UNITYSDK_OFFSET(0xD5F0900)
#define AMAZON_RUNTIME_HTTPCLIENTCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5EF690)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int HttpClientCache_TypeDefinitionIndex = 41329;

	class HttpClientCache : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Net::Http::HttpClient*>* _clients; // 0x10
		::System::Int32 count; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Net::Http::HttpClient*>* BAE45CB61DE82784)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Net::Http::HttpClient*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPCLIENTCACHE__CTOR_OFFSET))(this, BAE45CB61DE82784);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPCLIENTCACHE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPCLIENTCACHE_DISPOSE_1_OFFSET))(this);
		}

		::System::Net::Http::HttpClient* GetNextClient()
		{
			return ((::System::Net::Http::HttpClient*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPCLIENTCACHE_GETNEXTCLIENT_OFFSET))(this);
		}
	};
}
