#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/BaseEndpointResolver.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Endpoints { class EndpointParameters; }

#define AMAZON_S3_INTERNAL_AMAZONS3ENDPOINTRESOLVER_MAPENDPOINTSPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD676450)
#define AMAZON_S3_INTERNAL_AMAZONS3ENDPOINTRESOLVER_SERVICESPECIFICHANDLER_OFFSET UNITYSDK_OFFSET(0xD6838E0)
#define AMAZON_S3_INTERNAL_AMAZONS3ENDPOINTRESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0xD684260)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3EndpointResolver_TypeDefinitionIndex = 52961;

	class AmazonS3EndpointResolver : public ::Amazon::Runtime::Internal::BaseEndpointResolver
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3ENDPOINTRESOLVER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Endpoints::EndpointParameters* MapEndpointsParameters(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::Amazon::Runtime::Endpoints::EndpointParameters*(*)(::PVOID, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3ENDPOINTRESOLVER_MAPENDPOINTSPARAMETERS_OFFSET))(this, FFE2F5472A24538E);
		}

		::System::Void ServiceSpecificHandler(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::Amazon::Runtime::Endpoints::EndpointParameters* ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::Amazon::Runtime::Endpoints::EndpointParameters*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3ENDPOINTRESOLVER_SERVICESPECIFICHANDLER_OFFSET))(this, A4EB62C3BCA300DC, ADEAA7EFA6EC9F9F);
		}
	};
}
