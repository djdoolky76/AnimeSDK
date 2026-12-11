#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Cache/RequestCacheLevel.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_CACHE_REQUESTCACHEPOLICY_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x14A58BB0)
#define SYSTEM_NET_CACHE_REQUESTCACHEPOLICY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14A58B40)
#define SYSTEM_NET_CACHE_REQUESTCACHEPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0x14A58BC0)

namespace System::Net::Cache
{
	inline static constexpr unsigned int RequestCachePolicy_TypeDefinitionIndex = 50147;

	class RequestCachePolicy : public ::System::Object
	{
	public:
		::System::Net::Cache::RequestCacheLevel m_Level; // 0x10

		::System::Void _ctor(::System::Net::Cache::RequestCacheLevel B87F71C1D8C0A03E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Cache::RequestCacheLevel))((::PBYTE)hIl2Cpp + SYSTEM_NET_CACHE_REQUESTCACHEPOLICY__CTOR_OFFSET))(this, B87F71C1D8C0A03E);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CACHE_REQUESTCACHEPOLICY_TOSTRING_OFFSET))(this);
		}

		::System::Net::Cache::RequestCacheLevel get_Level()
		{
			return ((::System::Net::Cache::RequestCacheLevel(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CACHE_REQUESTCACHEPOLICY_GET_LEVEL_OFFSET))(this);
		}
	};
}
