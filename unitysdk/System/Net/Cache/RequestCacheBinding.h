#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net::Cache { class RequestCache; }
namespace System::Net::Cache { class RequestCachePolicy; }
namespace System::Net::Cache { class RequestCacheValidator; }

#define SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_CACHE_OFFSET UNITYSDK_OFFSET(0x14A50EF0)
#define SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_POLICY_OFFSET UNITYSDK_OFFSET(0x14A50ED0)
#define SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_VALIDATOR_OFFSET UNITYSDK_OFFSET(0x14A50EE0)
#define SYSTEM_NET_CACHE_REQUESTCACHEBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0x14A50F00)

namespace System::Net::Cache
{
	inline static constexpr unsigned int RequestCacheBinding_TypeDefinitionIndex = 50129;

	class RequestCacheBinding : public ::System::Object
	{
	public:
		::System::Net::Cache::RequestCachePolicy* m_Policy; // 0x10
		::System::Net::Cache::RequestCache* m_RequestCache; // 0x18
		::System::Net::Cache::RequestCacheValidator* m_CacheValidator; // 0x20

		::System::Void _ctor(::System::Net::Cache::RequestCache* EAE8115055AFC73F, ::System::Net::Cache::RequestCacheValidator* E6B8FAC7DB58F067, ::System::Net::Cache::RequestCachePolicy* AF21B4C17C0F354B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Cache::RequestCache*, ::System::Net::Cache::RequestCacheValidator*, ::System::Net::Cache::RequestCachePolicy*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CACHE_REQUESTCACHEBINDING__CTOR_OFFSET))(this, EAE8115055AFC73F, E6B8FAC7DB58F067, AF21B4C17C0F354B);
		}

		::System::Net::Cache::RequestCachePolicy* get_Policy()
		{
			return ((::System::Net::Cache::RequestCachePolicy*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_POLICY_OFFSET))(this);
		}

		::System::Net::Cache::RequestCacheValidator* get_Validator()
		{
			return ((::System::Net::Cache::RequestCacheValidator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_VALIDATOR_OFFSET))(this);
		}

		::System::Net::Cache::RequestCache* get_Cache()
		{
			return ((::System::Net::Cache::RequestCache*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CACHE_REQUESTCACHEBINDING_GET_CACHE_OFFSET))(this);
		}
	};
}
