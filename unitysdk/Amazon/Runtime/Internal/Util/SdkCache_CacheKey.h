#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class AmazonServiceClient; }
namespace Amazon::Runtime { class ImmutableCredentials; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_CREATE_1_OFFSET UNITYSDK_OFFSET(0xD629410)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_CREATE_OFFSET UNITYSDK_OFFSET(0xD629260)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xD6295E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD629460)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_GET_CACHETYPE_OFFSET UNITYSDK_OFFSET(0xD629230)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_GET_IMMUTABLECREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6291D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_GET_REGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD6291F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_GET_SERVICEURL_OFFSET UNITYSDK_OFFSET(0xD629210)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_SET_CACHETYPE_OFFSET UNITYSDK_OFFSET(0xD629240)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_SET_IMMUTABLECREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6291E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_SET_REGIONENDPOINT_OFFSET UNITYSDK_OFFSET(0xD629200)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_SET_SERVICEURL_OFFSET UNITYSDK_OFFSET(0xD629220)
#define AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xD629250)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int SdkCache_CacheKey_TypeDefinitionIndex = 41460;

	class SdkCache_CacheKey : public ::System::Object
	{
	public:
		::Amazon::Runtime::ImmutableCredentials* _ImmutableCredentials_k__BackingField; // 0x10
		::System::Object* _CacheType_k__BackingField; // 0x18
		::Amazon::RegionEndpoint* _RegionEndpoint_k__BackingField; // 0x20
		::System::String* _ServiceUrl_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::ImmutableCredentials* get_ImmutableCredentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_GET_IMMUTABLECREDENTIALS_OFFSET))(this);
		}

		::System::Void set_ImmutableCredentials(::Amazon::Runtime::ImmutableCredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_SET_IMMUTABLECREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::RegionEndpoint* get_RegionEndpoint()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_GET_REGIONENDPOINT_OFFSET))(this);
		}

		::System::Void set_RegionEndpoint(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_SET_REGIONENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ServiceUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_GET_SERVICEURL_OFFSET))(this);
		}

		::System::Void set_ServiceUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_SET_SERVICEURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_CacheType()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_GET_CACHETYPE_OFFSET))(this);
		}

		::System::Void set_CacheType(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_SET_CACHETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::Runtime::Internal::Util::SdkCache_CacheKey* Create(::Amazon::Runtime::AmazonServiceClient* BE7004F1B335E218, ::System::Object* EC278CBB25ADDA9B)
		{
			return ((::Amazon::Runtime::Internal::Util::SdkCache_CacheKey*(*)(::Amazon::Runtime::AmazonServiceClient*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_CREATE_OFFSET))(BE7004F1B335E218, EC278CBB25ADDA9B);
		}

		static ::Amazon::Runtime::Internal::Util::SdkCache_CacheKey* Create_1(::System::Object* EC278CBB25ADDA9B)
		{
			return ((::Amazon::Runtime::Internal::Util::SdkCache_CacheKey*(*)(::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_CREATE_1_OFFSET))(EC278CBB25ADDA9B);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_SDKCACHE_CACHEKEY_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
