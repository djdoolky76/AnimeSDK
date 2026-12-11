#pragma once
#include "unitysdk/unitysdk.h"

namespace Kcp
{
	inline static constexpr unsigned int KcpEventType_TypeDefinitionIndex = 24170;

	enum class KcpEventType : ::System::Int32
	{
		EventNotSet = -1,
		EventConnect = 0,
		EventConnectFailed = 1,
		EventDisconnect = 2,
		EventRecvMsg = 3,
		EventCount = 4,
	};
}
