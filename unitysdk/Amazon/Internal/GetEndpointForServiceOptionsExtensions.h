#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon { class RegionEndpoint_Endpoint; }
namespace Amazon::Internal { class GetEndpointForServiceOptions; }
namespace Amazon::Runtime { class IClientConfig; }

#define AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONSEXTENSIONS_GETENDPOINTFORSERVICE_OFFSET UNITYSDK_OFFSET(0xD588F20)
#define AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONSEXTENSIONS_TOGETENDPOINTFORSERVICEOPTIONS_OFFSET UNITYSDK_OFFSET(0xD588E00)

namespace Amazon::Internal
{
	inline static constexpr unsigned int GetEndpointForServiceOptionsExtensions_TypeDefinitionIndex = 40993;

	class GetEndpointForServiceOptionsExtensions : public ::System::Object
	{
	public:
		static ::Amazon::Internal::GetEndpointForServiceOptions* ToGetEndpointForServiceOptions(::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::Amazon::Internal::GetEndpointForServiceOptions*(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONSEXTENSIONS_TOGETENDPOINTFORSERVICEOPTIONS_OFFSET))(F060E33C3417F783);
		}

		static ::Amazon::RegionEndpoint_Endpoint* GetEndpointForService(::Amazon::RegionEndpoint* B3EE13D8C702BF8F, ::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::Amazon::RegionEndpoint_Endpoint*(*)(::Amazon::RegionEndpoint*, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONSEXTENSIONS_GETENDPOINTFORSERVICE_OFFSET))(B3EE13D8C702BF8F, F060E33C3417F783);
		}
	};
}
