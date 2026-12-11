#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Endpoints { class Endpoint; }
namespace Amazon::Runtime::Endpoints { class EndpointParameters; }

#define AMAZON_S3_INTERNAL_AMAZONS3ENDPOINTPROVIDER_RESOLVEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD6EC6B0)
#define AMAZON_S3_INTERNAL_AMAZONS3ENDPOINTPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD708260)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3EndpointProvider_TypeDefinitionIndex = 53322;

	class AmazonS3EndpointProvider : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3ENDPOINTPROVIDER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Endpoints::Endpoint* ResolveEndpoint(::Amazon::Runtime::Endpoints::EndpointParameters* ADEAA7EFA6EC9F9F)
		{
			return ((::Amazon::Runtime::Endpoints::Endpoint*(*)(::PVOID, ::Amazon::Runtime::Endpoints::EndpointParameters*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3ENDPOINTPROVIDER_RESOLVEENDPOINT_OFFSET))(this, ADEAA7EFA6EC9F9F);
		}
	};
}
