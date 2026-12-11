#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal { class DiscoveryEndpointBase; }
namespace System { class Exception; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_DISCOVERENDPOINTS_OFFSET UNITYSDK_OFFSET(0xD56A8A0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_EVICTCACHEKEYFORREQUEST_OFFSET UNITYSDK_OFFSET(0xD56B2B0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD56B4F0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_ISINVALIDENDPOINTEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD56B3D0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD56B440)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_PROCESSENDPOINTDISCOVERY_OFFSET UNITYSDK_OFFSET(0xD56ADD0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD56B820)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EndpointDiscoveryHandler_TypeDefinitionIndex = 40894;

	class EndpointDiscoveryHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		// static const ::System::Int32 INVALID_ENDPOINT_EXCEPTION_STATUSCODE = 0x1A5; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER__CTOR_OFFSET))(this);
		}

		static ::System::Void DiscoverEndpoints(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::System::Boolean F4AB58646EC6FFA7)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_DISCOVERENDPOINTS_OFFSET))(FFE2F5472A24538E, F4AB58646EC6FFA7);
		}

		static ::System::Void EvictCacheKeyForRequest(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::System::Uri* B1CC71A52A9BB54C)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_EVICTCACHEKEYFORREQUEST_OFFSET))(FFE2F5472A24538E, B1CC71A52A9BB54C);
		}

		static ::System::Boolean IsInvalidEndpointException(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_ISINVALIDENDPOINTEXCEPTION_OFFSET))(E0E1EC7099D70548);
		}

		static ::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_PREINVOKE_OFFSET))(A4EB62C3BCA300DC);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>* ProcessEndpointDiscovery(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::System::Boolean F4AB58646EC6FFA7, ::System::Uri* B0127599AB25C9A3)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*(*)(::Amazon::Runtime::IRequestContext*, ::System::Boolean, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYHANDLER_PROCESSENDPOINTDISCOVERY_OFFSET))(FFE2F5472A24538E, F4AB58646EC6FFA7, B0127599AB25C9A3);
		}
	};
}
