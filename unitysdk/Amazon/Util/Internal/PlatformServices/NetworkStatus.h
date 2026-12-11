#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Util::Internal::PlatformServices
{
	inline static constexpr unsigned int NetworkStatus_TypeDefinitionIndex = 41489;

	enum class NetworkStatus : ::System::Int32
	{
		NotReachable = 0,
		ReachableViaCarrierDataNetwork = 1,
		ReachableViaWiFiNetwork = 2,
	};
}
