#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime::Internal { class DiscoveryEndpointBase; }
namespace Amazon::Runtime::Internal { class EndpointOperationContextBase; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::Runtime::Internal::Util { template <typename T1, typename T2> class LruCache_2; }
namespace System { class String; }
namespace System { class Uri; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_BUILDENDPOINTDISCOVERYCACHEKEY_OFFSET UNITYSDK_OFFSET(0xD5C96D0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_GETDISCOVERYENDPOINTSFROMCACHE_OFFSET UNITYSDK_OFFSET(0xD5CAA60)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_GET_CACHECOUNT_OFFSET UNITYSDK_OFFSET(0xD5C9680)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_PROCESSENDPOINTCACHE_OFFSET UNITYSDK_OFFSET(0xD5C9B30)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_PROCESSINVOKEENDPOINTOPERATION_OFFSET UNITYSDK_OFFSET(0xD5CA5E0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_RESOLVEENDPOINTS_OFFSET UNITYSDK_OFFSET(0xD5CA210)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CAAD0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EndpointDiscoveryResolverBase_TypeDefinitionIndex = 41185;

	class EndpointDiscoveryResolverBase : public ::System::Object
	{
	public:
		// static const ::System::Int32 _cacheKeyValidityInSeconds = 0xE10; // 0x0
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x10
		::Amazon::Runtime::IClientConfig* _config; // 0x18
		::System::Object* objectCacheLock; // 0x20
		::Amazon::Runtime::Internal::Util::LruCache_2<::System::String*, ::System::Collections::Generic::IList_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*>* _cache; // 0x28
		::System::Boolean _isServiceUrlSet; // 0x30

		::System::Void _ctor(::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::Amazon::Runtime::Internal::Util::Logger* F3AB61EECA563961)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::Logger*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE__CTOR_OFFSET))(this, F060E33C3417F783, F3AB61EECA563961);
		}

		::System::Int32 get_CacheCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_GET_CACHECOUNT_OFFSET))(this);
		}

		static ::System::String* BuildEndpointDiscoveryCacheKey(::Amazon::Runtime::Internal::EndpointOperationContextBase* EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Internal::EndpointOperationContextBase*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_BUILDENDPOINTDISCOVERYCACHEKEY_OFFSET))(EFF8DE3240CAF48C);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>* ProcessEndpointCache(::System::String* E4F118C896D31A13, ::System::Boolean F4AB58646EC6FFA7, ::System::Uri* B0127599AB25C9A3, ::System::Boolean& BFD8DDCA079EE5D7)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Uri*, ::System::Boolean&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_PROCESSENDPOINTCACHE_OFFSET))(this, E4F118C896D31A13, F4AB58646EC6FFA7, B0127599AB25C9A3, BFD8DDCA079EE5D7);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>* ResolveEndpoints(::Amazon::Runtime::Internal::EndpointOperationContextBase* EFF8DE3240CAF48C, ::System::Func_1<::System::Collections::Generic::IList_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*>* E44773C1B07F0B97)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*(*)(::PVOID, ::Amazon::Runtime::Internal::EndpointOperationContextBase*, ::System::Func_1<::System::Collections::Generic::IList_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_RESOLVEENDPOINTS_OFFSET))(this, EFF8DE3240CAF48C, E44773C1B07F0B97);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>* ProcessInvokeEndpointOperation(::System::String* E4F118C896D31A13, ::System::Func_1<::System::Collections::Generic::IList_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*>* E44773C1B07F0B97, ::System::Boolean F4CBDEF81333F794)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*(*)(::PVOID, ::System::String*, ::System::Func_1<::System::Collections::Generic::IList_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_PROCESSINVOKEENDPOINTOPERATION_OFFSET))(this, E4F118C896D31A13, E44773C1B07F0B97, F4CBDEF81333F794);
		}

		::System::Collections::Generic::IList_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>* GetDiscoveryEndpointsFromCache(::System::String* E4F118C896D31A13)
		{
			return ((::System::Collections::Generic::IList_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVERBASE_GETDISCOVERYENDPOINTSFROMCACHE_OFFSET))(this, E4F118C896D31A13);
		}
	};
}
