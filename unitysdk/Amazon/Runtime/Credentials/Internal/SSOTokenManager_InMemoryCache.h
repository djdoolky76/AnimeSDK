#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManagerGetTokenOptions; }
namespace Amazon::Runtime::Credentials::Internal { class SSOTokenManager_CacheState; }
namespace System { class String; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }

#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE_ADDORUPDATE_OFFSET UNITYSDK_OFFSET(0xD609560)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE_BUILDCACHEKEY_OFFSET UNITYSDK_OFFSET(0xD609530)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0xD6094B0)
#define AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0xD608AF0)

namespace Amazon::Runtime::Credentials::Internal
{
	inline static constexpr unsigned int SSOTokenManager_InMemoryCache_TypeDefinitionIndex = 41357;

	class SSOTokenManager_InMemoryCache : public ::System::Object
	{
	public:
		::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Object*>* _inMemoryCache; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetValue(::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* ACC27FDF5E202582, ::Amazon::Runtime::Credentials::Internal::SSOTokenManager_CacheState*& A12427013A8BC946)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions*, ::Amazon::Runtime::Credentials::Internal::SSOTokenManager_CacheState*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE_TRYGETVALUE_OFFSET))(this, ACC27FDF5E202582, A12427013A8BC946);
		}

		::System::Void AddOrUpdate(::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* ACC27FDF5E202582, ::Amazon::Runtime::Credentials::Internal::SSOTokenManager_CacheState* E93F497A4BCE2CB3)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions*, ::Amazon::Runtime::Credentials::Internal::SSOTokenManager_CacheState*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE_ADDORUPDATE_OFFSET))(this, ACC27FDF5E202582, E93F497A4BCE2CB3);
		}

		static ::System::String* BuildCacheKey(::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions* ACC27FDF5E202582)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Credentials::Internal::SSOTokenManagerGetTokenOptions*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALS_INTERNAL_SSOTOKENMANAGER_INMEMORYCACHE_BUILDCACHEKEY_OFFSET))(ACC27FDF5E202582);
		}
	};
}
